//Weapon class for portal mod - cpp
#include "cbase.h"
#include "portalmod_weapon.h"


CREATE_SIMPLE_WEAPON_TABLE(TFPortalGun, tf_weapon_portalgun)

void CTFPortalGun::PrimaryAttack(void)
{
    // Portal
}

void CTFPortalGun::SecondaryAttack(void)
{
    // Secondary portal
}

void CTFPortalGun::Precache(void)
{
    BaseClass::Precache();
}

void CTFPortalGun::Spawn(void)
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