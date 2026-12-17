//Generic server side mod code - cpp
#include "cbase.h"
#include "portalmod_shared.h"
#include "cbase.h"
#include "tf_player.h"
#include "tf_weaponbase.h"

//give player portalgun
CON_COMMAND_F(portalmod_give, "Give yourself the Portal Gun.", FCVAR_CHEAT)
{
    CTFPlayer* pPlayer = ToTFPlayer(UTIL_GetCommandClient());

    if (!pPlayer)
    {
        Msg("[PortalMod] No valid player found.\n");
        return;
    }

    if (!pPlayer->IsAlive())
    {
        Msg("[PortalMod] You must be alive to equip the Portal Gun.\n");
        return;
    }

    CBaseCombatWeapon* pWeapon =
        pPlayer->Weapon_OwnsThisType("tf_weapon_portalgun");

    if (!pWeapon)
    {
        pWeapon = pPlayer->Weapon_Create("tf_weapon_portalgun");

        if (!pWeapon)
        {
            Msg("[PortalMod] Failed to create Portal Gun.\n");
            return;
        }

        pPlayer->Weapon_Equip(pWeapon);
    }

    if (!pPlayer->Weapon_Switch(pWeapon))
    {
        Msg("[PortalMod] Failed to switch to Portal Gun.\n");
        return;
    }

    Msg("[PortalMod] Portal Gun successfully equipped!\n");
}