//Generic server side mod code - cpp
#include "cbase.h"
#include "portalmod_shared.h"

CON_COMMAND(portalmod_server_test, "Test Portal Mod server integration")
{
    Msg("[PortalMod] Server console command executed!\n");
    PortalMod_Test();
}