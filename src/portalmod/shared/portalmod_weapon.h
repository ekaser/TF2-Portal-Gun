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

#ifdef TF_CLIENT_DLL
    virtual bool ValidateEntityAttachedToPlayer(bool& bShouldRetry) OVERRIDE;
#endif
    virtual void Precache(void) OVERRIDE;
    virtual void Spawn(void) OVERRIDE;
    virtual void PrimaryAttack(void) OVERRIDE;
    virtual void SecondaryAttack(void) OVERRIDE;
    virtual void ItemPostFrame(void) OVERRIDE;
};

#endif