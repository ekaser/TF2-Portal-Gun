//Generic client side mod code - cpp
#include "cbase.h"
#include "portalmod_shared.h"

CON_COMMAND(portalmod_test, "Test Portal Mod client integration")
{
    Msg("[PortalMod] Client console command executed!\n");
    PortalMod_Test();
}