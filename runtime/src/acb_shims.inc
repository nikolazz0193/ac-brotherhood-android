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

/* --- 18 missing imports for ACBSP.exe (v0.1.3) --- */
static const char *acb_csidl_path(uint32_t csidl) {
    switch (csidl & 0xFFu) {
    case 0x05: return "C:\\Users\\Player\\Documents";
    case 0x1A: return "C:\\Users\\Player\\AppData\\Roaming";
    case 0x1C: return "C:\\Users\\Player\\AppData\\Local";
    case 0x23: return "C:\\ProgramData";
    case 0x2E: return "C:\\Users\\Public\\Documents";
    case 0x28: return "C:\\Users\\Player";
    case 0x10: return "C:\\Users\\Player\\Desktop";
    case 0x27: return "C:\\Users\\Player\\Pictures";
    case 0x0E: return "C:\\Users\\Player\\Videos";
    case 0x24: return "C:\\Windows";
    case 0x25: return "C:\\Windows\\System32";
    case 0x26: return "C:\\Program Files";
    default: return 0;
    }
}
static void acb_wr_u2w(const char *s, uint32_t dst, uint32_t cap) {
    uint16_t *w = dst ? (uint16_t *)G2H(dst) : 0;
    uint32_t i = 0;
    if (!w || !cap) return;
    while (s && s[i] && i + 1u < cap) { w[i] = (uint8_t)s[i]; i++; }
    w[i] = 0;
}
static void acb_wr_u2a(const char *s, uint32_t dst, uint32_t cap) {
    char *d = dst ? (char *)G2H(dst) : 0;
    uint32_t i = 0;
    if (!d || !cap) return;
    while (s && s[i] && i + 1u < cap) { d[i] = s[i]; i++; }
    d[i] = 0;
}
static void acb_wr32p(uint32_t va, uint32_t v) { if (va) *(uint32_t *)G2H(va) = v; }

/* shell32.dll */
static void acb_m_SHGetSpecialFolderPathW(void) {
    uint32_t csidl = ARG(2) & 0xFFu;
    const char *path = acb_csidl_path(csidl);
    if (!path || !ARG(1)) { TM_WARN("SHGetSpecialFolderPathW csidl %X unknown", ARG(2)); RET(0, 4); return; }
    acb_wr_u2w(path, ARG(1), 260);
    TM_INFO("SHGetSpecialFolderPathW(%X) = %s", csidl, path);
    RET(1, 4);
}
static void acb_m_SHGetFolderPathA(void) {
    uint32_t csidl = ARG(1) & 0xFFu;
    const char *path = acb_csidl_path(csidl);
    if (!path || !ARG(4)) { TM_WARN("SHGetFolderPathA csidl %X unknown", ARG(1)); RET(0x80070002u, 5); return; }
    acb_wr_u2a(path, ARG(4), 260);
    TM_INFO("SHGetFolderPathA(%X) = %s", csidl, path);
    RET(0, 5);
}
static void acb_m_SHCreateDirectoryExW(void) { RET(0, 3); }

/* kernel32.dll */
static void acb_m_GetPrivateProfileSectionNamesW(void) {
    uint32_t buf = ARG(0), sz = ARG(1);
    if (buf && sz >= 2) { uint16_t *w = (uint16_t *)G2H(buf); w[0] = 0; w[1] = 0; }
    RET(0, 3);
}
static void acb_m_GetPrivateProfileStringW(void) {
    uint32_t app = ARG(0), key = ARG(1), def = ARG(2), dst = ARG(3), sz = ARG(4);
    if (!dst || !sz) { RET(0, 6); return; }
    uint16_t *d = (uint16_t *)G2H(dst);
    if (!app || !key) { d[0] = 0; if (sz >= 2) d[1] = 0; RET(0, 6); return; }
    const uint16_t *s = def ? (const uint16_t *)G2H(def) : 0;
    uint32_t n = 0;
    while (s && s[n] && n + 1u < sz) { d[n] = s[n]; n++; }
    d[n] = 0;
    RET(n, 6);
}
static void acb_m_WritePrivateProfileStringW(void) { RET(1, 4); }
static void acb_m_GetPrivateProfileIntW(void) { RET(ARG(2), 4); }
static void acb_m_GetNumberOfConsoleInputEvents(void) { acb_wr32p(ARG(1), 0); RET(1, 2); }
static void acb_m_PeekConsoleInputA(void) { acb_wr32p(ARG(3), 0); RET(1, 4); }
static void acb_m_ReadConsoleInputA(void) { acb_wr32p(ARG(3), 0); RET(0, 4); }
static void acb_m_GetExitCodeProcess(void) { acb_wr32p(ARG(1), 0); RET(1, 2); }
static void acb_m_GetQueuedCompletionStatus(void) {
    acb_wr32p(ARG(1), 0); acb_wr32p(ARG(2), 0); acb_wr32p(ARG(3), 0);
    RET(0, 5);
}
static void acb_m_CreateIoCompletionPort(void) { RET(ARG(1) ? ARG(1) : 0x7F000001u, 4); }
static void acb_m_lstrcmpiA(void) {
    const unsigned char *a = ARG(0) ? (const unsigned char *)G2H(ARG(0)) : 0;
    const unsigned char *b = ARG(1) ? (const unsigned char *)G2H(ARG(1)) : 0;
    int r = 0;
    if (a != b) {
        if (!a) r = -1;
        else if (!b) r = 1;
        else {
            while (*a && *b) {
                int ca = (*a >= 'A' && *a <= 'Z') ? *a + 32 : *a;
                int cb = (*b >= 'A' && *b <= 'Z') ? *b + 32 : *b;
                if (ca != cb) { r = ca - cb; break; }
                a++; b++;
            }
            if (!r) r = (int)*a - (int)*b;
        }
    }
    RET((uint32_t)(int32_t)r, 2);
}
static void acb_m_GlobalFree(void) { RET(0, 1); }

/* advapi32.dll */
static void acb_m_RegDeleteKeyA(void) { RET(0, 2); }
static void acb_m_RegCreateKeyA(void) { acb_wr32p(ARG(2), 0x7E000001u); RET(0, 3); }
static void acb_m_RegSetValueExA(void) { RET(0, 6); }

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
    { "shell32.dll", "SHGetSpecialFolderPathW", acb_m_SHGetSpecialFolderPathW },
    { "shell32.dll", "SHGetFolderPathA", acb_m_SHGetFolderPathA },
    { "shell32.dll", "SHCreateDirectoryExW", acb_m_SHCreateDirectoryExW },
    { "kernel32.dll", "GetPrivateProfileSectionNamesW", acb_m_GetPrivateProfileSectionNamesW },
    { "kernel32.dll", "GetPrivateProfileStringW", acb_m_GetPrivateProfileStringW },
    { "kernel32.dll", "WritePrivateProfileStringW", acb_m_WritePrivateProfileStringW },
    { "kernel32.dll", "GetPrivateProfileIntW", acb_m_GetPrivateProfileIntW },
    { "kernel32.dll", "GetNumberOfConsoleInputEvents", acb_m_GetNumberOfConsoleInputEvents },
    { "kernel32.dll", "PeekConsoleInputA", acb_m_PeekConsoleInputA },
    { "kernel32.dll", "ReadConsoleInputA", acb_m_ReadConsoleInputA },
    { "kernel32.dll", "GetExitCodeProcess", acb_m_GetExitCodeProcess },
    { "kernel32.dll", "GetQueuedCompletionStatus", acb_m_GetQueuedCompletionStatus },
    { "kernel32.dll", "CreateIoCompletionPort", acb_m_CreateIoCompletionPort },
    { "kernel32.dll", "lstrcmpiA", acb_m_lstrcmpiA },
    { "kernel32.dll", "GlobalFree", acb_m_GlobalFree },
    { "advapi32.dll", "RegDeleteKeyA", acb_m_RegDeleteKeyA },
    { "advapi32.dll", "RegCreateKeyA", acb_m_RegCreateKeyA },
    { "advapi32.dll", "RegSetValueExA", acb_m_RegSetValueExA },
};
static void acb_shims_register(void) { tm_register_shims(acb_extra_shims, sizeof acb_extra_shims / sizeof acb_extra_shims[0]); }
