static uint32_t s_acb_req = 1;
static void acb_orb_0(void) { RET(0, 0); }
static void acb_orb_1(void) { TM_INFO("acb_orbit: ?GetSavegameId"); RET(0, 0); }
static void acb_orb_2(void) { TM_INFO("acb_orbit: ?GetSize"); RET(0, 0); }
static void acb_orb_3(void) { TM_INFO("acb_orbit: ?GetName"); RET(0, 0); }
static void acb_orb_4(void) { TM_INFO("acb_orbit: ?GetSavegameList"); RET(0, 3); }
static void acb_orb_5(void) { TM_INFO("acb_orbit: ?GetRequestUniqueId"); RET(++s_acb_req, 0); }
static void acb_orb_6(void) { TM_INFO("acb_orbit: ?StartLauncher"); RET(0, 4); }
static void acb_orb_7(void) { TM_INFO("acb_orbit: ?GetInstallationErrorString"); RET(0, 1); }
static void acb_orb_8(void) { TM_INFO("acb_orbit: ?GetInstallationErrorNum"); RET(0, 0); }
static void acb_orb_9(void) { TM_INFO("acb_orbit: ??0OrbitClient"); RET(g_ecx, 0); }
static void acb_orb_10(void) { TM_INFO("acb_orbit: ?GetLoginDetails"); RET(0, 2); }
static void acb_orb_11(void) { TM_INFO("acb_orbit: ?Close"); RET(0, 1); }
static void acb_orb_12(void) { TM_INFO("acb_orbit: ?Write"); RET(0, 4); }
static void acb_orb_13(void) { TM_INFO("acb_orbit: ?SetName"); RET(1, 1); }
static void acb_orb_14(void) { TM_INFO("acb_orbit: ?GetSavegameWriter"); RET(0, 5); }
static void acb_orb_15(void) { TM_INFO("acb_orbit: ?RemoveSavegame"); RET(0, 4); }
static void acb_orb_16(void) { TM_INFO("acb_orbit: ?GetLocText"); RET(ARG(0), 2); }
static void acb_orb_17(void) { TM_INFO("acb_orbit: ?Close"); RET(0, 0); }
static void acb_orb_18(void) { TM_INFO("acb_orbit: ?Read"); RET(0, 5); }
static void acb_orb_19(void) { TM_INFO("acb_orbit: ?GetSavegameReader"); RET(0, 4); }
static void acb_orb_20(void) { TM_INFO("acb_orbit: ??1OrbitClient"); RET(0, 0); }
static void acb_st_0(void) { RET(0, 2); }
static void acb_st_1(void) { RET(0, 9); }
static void acb_st_2(void) { RET(0, 3); }
static void acb_st_3(void) { RET(0, 2); }
static void acb_st_4(void) { RET(0, 2); }
static void acb_st_5(void) { RET(0, 9); }
static void acb_st_6(void) { RET(0, 4); }
static void acb_st_7(void) { RET(0, 4); }
static void acb_st_8(void) { RET(0, 4); }
static void acb_st_9(void) { RET(0, 1); }
static void acb_st_10(void) { RET(0, 3); }
static void acb_st_11(void) { RET(0, 1); }
static void acb_st_12(void) { RET(0, 0); }
static void acb_st_13(void) { RET(0, 3); }
static void acb_st_14(void) { RET(0, 4); }
static void acb_st_15(void) { RET(0, 2); }
static void acb_st_16(void) { RET(0, 4); }
static void acb_st_17(void) { RET(232, 5); }
static void acb_st_18(void) { RET(1, 2); }
static void acb_st_19(void) { RET(1, 1); }
static void acb_st_20(void) { RET(0, 1); }
static void acb_st_21(void) { RET(0, 1); }
static void acb_st_22(void) { RET(0, 5); }
static void acb_st_23(void) { RET(0, 6); }
static void acb_st_24(void) { RET(0, 7); }
static const tm_shim_def acb_extra_shims[] = {
    { "ubiorbitapi_r2_loader.dll", "?Update@OrbitClient@orbitclient@mg@@QAEXXZ", acb_orb_0 },
    { "ubiorbitapi_r2_loader.dll", "?GetSavegameId@SavegameInfo@orbitclient@mg@@QAEIXZ", acb_orb_1 },
    { "ubiorbitapi_r2_loader.dll", "?GetSize@SavegameInfo@orbitclient@mg@@QAEIXZ", acb_orb_2 },
    { "ubiorbitapi_r2_loader.dll", "?GetName@SavegameInfo@orbitclient@mg@@QAEPBGXZ", acb_orb_3 },
    { "ubiorbitapi_r2_loader.dll", "?GetSavegameList@OrbitClient@orbitclient@mg@@QAEXIPAVIGetSavegameListListener@23@I@Z", acb_orb_4 },
    { "ubiorbitapi_r2_loader.dll", "?GetRequestUniqueId@OrbitClient@orbitclient@mg@@QAEIXZ", acb_orb_5 },
    { "ubiorbitapi_r2_loader.dll", "?StartLauncher@OrbitClient@orbitclient@mg@@QAE_NIIPBD0@Z", acb_orb_6 },
    { "ubiorbitapi_r2_loader.dll", "?GetInstallationErrorString@OrbitClient@orbitclient@mg@@QAEPAGPBD@Z", acb_orb_7 },
    { "ubiorbitapi_r2_loader.dll", "?GetInstallationErrorNum@OrbitClient@orbitclient@mg@@QAEIXZ", acb_orb_8 },
    { "ubiorbitapi_r2_loader.dll", "??0OrbitClient@orbitclient@mg@@QAE@XZ", acb_orb_9 },
    { "ubiorbitapi_r2_loader.dll", "?GetLoginDetails@OrbitClient@orbitclient@mg@@QAEXIPAVIGetLoginDetailsListener@23@@Z", acb_orb_10 },
    { "ubiorbitapi_r2_loader.dll", "?Close@SavegameWriter@orbitclient@mg@@QAEX_N@Z", acb_orb_11 },
    { "ubiorbitapi_r2_loader.dll", "?Write@SavegameWriter@orbitclient@mg@@QAEXIPAVISavegameWriteListener@23@PAXI@Z", acb_orb_12 },
    { "ubiorbitapi_r2_loader.dll", "?SetName@SavegameWriter@orbitclient@mg@@QAE_NPAG@Z", acb_orb_13 },
    { "ubiorbitapi_r2_loader.dll", "?GetSavegameWriter@OrbitClient@orbitclient@mg@@QAEXIPAVIGetSavegameWriterListener@23@II_N@Z", acb_orb_14 },
    { "ubiorbitapi_r2_loader.dll", "?RemoveSavegame@OrbitClient@orbitclient@mg@@QAEXIPAVIRemoveSavegameListener@23@II@Z", acb_orb_15 },
    { "ubiorbitapi_r2_loader.dll", "?GetLocText@OrbitClient@orbitclient@mg@@QAEPBGPBGPBD@Z", acb_orb_16 },
    { "ubiorbitapi_r2_loader.dll", "?Close@SavegameReader@orbitclient@mg@@QAEXXZ", acb_orb_17 },
    { "ubiorbitapi_r2_loader.dll", "?Read@SavegameReader@orbitclient@mg@@QAEXIPAVISavegameReadListener@23@IPAXI@Z", acb_orb_18 },
    { "ubiorbitapi_r2_loader.dll", "?GetSavegameReader@OrbitClient@orbitclient@mg@@QAEXIPAVIGetSavegameReaderListener@23@II@Z", acb_orb_19 },
    { "ubiorbitapi_r2_loader.dll", "??1OrbitClient@orbitclient@mg@@QAE@XZ", acb_orb_20 },
    { "imagehlp.dll", "SymFunctionTableAccess64", acb_st_0 },
    { "imagehlp.dll", "StackWalk64", acb_st_1 },
    { "imagehlp.dll", "SymGetModuleInfo64", acb_st_2 },
    { "imagehlp.dll", "SymGetModuleBase", acb_st_3 },
    { "imagehlp.dll", "SymFunctionTableAccess", acb_st_4 },
    { "imagehlp.dll", "StackWalk", acb_st_5 },
    { "imagehlp.dll", "SymGetLineFromAddr", acb_st_6 },
    { "imagehlp.dll", "SymGetSymFromAddr", acb_st_7 },
    { "imagehlp.dll", "UnDecorateSymbolName", acb_st_8 },
    { "imagehlp.dll", "SymCleanup", acb_st_9 },
    { "imagehlp.dll", "SymInitialize", acb_st_10 },
    { "imagehlp.dll", "SymSetOptions", acb_st_11 },
    { "imagehlp.dll", "SymGetOptions", acb_st_12 },
    { "imagehlp.dll", "SymGetModuleInfo", acb_st_13 },
    { "version.dll", "GetFileVersionInfoA", acb_st_14 },
    { "version.dll", "GetFileVersionInfoSizeA", acb_st_15 },
    { "version.dll", "VerQueryValueA", acb_st_16 },
    { "iphlpapi.dll", "GetAdaptersAddresses", acb_st_17 },
    { "iphlpapi.dll", "GetBestInterface", acb_st_18 },
    { "iphlpapi.dll", "GetIfEntry", acb_st_19 },
    { "oleaut32.dll", "#2", acb_st_20 },
    { "oleaut32.dll", "#6", acb_st_21 },
    { "wininet.dll", "InternetSetCookieExA", acb_st_22 },
    { "wininet.dll", "InternetGetCookieExA", acb_st_23 },
    { "dbghelp.dll", "MiniDumpWriteDump", acb_st_24 },
};
static void acb_shims_register(void) { tm_register_shims(acb_extra_shims, sizeof acb_extra_shims / sizeof acb_extra_shims[0]); }
