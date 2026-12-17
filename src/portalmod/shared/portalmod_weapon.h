//Weapon class for portal mod - header
#ifndef PORTALMOD_WEAPON_H
#define PORTALMOD_WEAPON_H

#include "tf_weaponbase_gun.h"

#ifdef CLIENT_DLL
#define CTFPortalGun C_TFPortalGun
#endif

class CTFPortalGun : public CTFWeaponBaseGun
{
public:

    DECLARE_CLASS(CTFPortalGun, CTFWeaponBaseGun);
    DECLARE_NETWORKCLASS();
    DECLARE_PREDICTABLE();

    virtual int GetWeaponID(void) const OVERRIDE
    {
        return TF_WEAPON_NONE;
    }

    virtual void PrimaryAttack(void) OVERRIDE;
    virtual void SecondaryAttack(void) OVERRIDE;
};

#endif