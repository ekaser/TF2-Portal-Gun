//Weapon class for portal mod - cpp
#include "cbase.h"
#include "portalmod_weapon.h"
#include "in_buttons.h"

CREATE_SIMPLE_WEAPON_TABLE(TFPortalGun, tf_weapon_portalgun)

void CTFPortalGun::PrimaryAttack(void)
{
    SendWeaponAnim(ACT_VM_PRIMARYATTACK);

    float flDuration = GetViewModelSequenceDuration();

    m_flNextPrimaryAttack = gpGlobals->curtime + flDuration;
    SetWeaponIdleTime(gpGlobals->curtime + flDuration);
}

void CTFPortalGun::SecondaryAttack(void)
{
    SendWeaponAnim(ACT_VM_PRIMARYATTACK);

    float flDuration = GetViewModelSequenceDuration();

    m_flNextSecondaryAttack = gpGlobals->curtime + flDuration;
    SetWeaponIdleTime(gpGlobals->curtime + flDuration);
}

void CTFPortalGun::Precache(void) //Base Override
{
    BaseClass::Precache();
}

void CTFPortalGun::Spawn(void) //Base Override
{
    BaseClass::Spawn();
}

#ifdef TF_CLIENT_DLL
bool CTFPortalGun::ValidateEntityAttachedToPlayer(bool& bShouldRetry)
{
    bShouldRetry = false;
    //allow non-economy item
    return true;
}
#endif

/*
    Evaluate weapon animation states
    Necessary to override ammo restrictions :/
    This was awful
*/
void CTFPortalGun::ItemPostFrame(void)
{
    CBasePlayer* pOwner = ToBasePlayer(GetOwner());

    if (!pOwner)
        return;

    if (m_bInAttack && !(pOwner->m_nButtons & IN_ATTACK))
        m_bInAttack = false;

    if (m_bInAttack2 && !(pOwner->m_nButtons & IN_ATTACK2))
        m_bInAttack2 = false;

    if (m_bLowered)
        return;

    // Secondary attack is evaulated first here
    if ((pOwner->m_nButtons & IN_ATTACK2) &&
        !m_bInAttack2 &&
        m_flNextSecondaryAttack <= gpGlobals->curtime &&
        CanAttack())
    {
        m_bInAttack2 = true;
        SecondaryAttack();
        return;
    }

    if ((pOwner->m_nButtons & IN_ATTACK) &&
        !m_bInAttack &&
        m_flNextPrimaryAttack <= gpGlobals->curtime &&
        CanAttack())
    {
        m_bInAttack = true;
        PrimaryAttack();
        return;
    }

    if (!(pOwner->m_nButtons & (IN_ATTACK | IN_ATTACK2)) &&
        HasWeaponIdleTimeElapsed())
    {
        WeaponIdle();
    }
}