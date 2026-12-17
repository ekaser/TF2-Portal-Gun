//Weapon class for portal mod - cpp
#include "cbase.h"
#include "portalmod_weapon.h"

CREATE_SIMPLE_WEAPON_TABLE(TFPortalGun, tf_weapon_portalgun)

#ifndef CLIENT_DLL
BEGIN_DATADESC(CTFPortalGun)
END_DATADESC()
#endif

//Constructor
CTFPortalGun::CTFPortalGun()
{
}

void CTFPortalGun::PrimaryAttack(void)
{
    // Portal
}

void CTFPortalGun::SecondaryAttack(void)
{
    // Secondary portal
}