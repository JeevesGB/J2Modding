// FUN_009768e5 at 009768e5

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_009768e5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  HMODULE hModule;
  DWORD DVar2;
  int local_105c;
  int local_1058;
  short *local_1054;
  undefined1 local_1050 [4168];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0097503b(&local_105c,L"<rpsTicket>%s</rpsTicket><titleId>%u</titleId>",param_2,param_1
                      );
  if (-1 < iVar1) {
    iVar1 = FUN_0097503b(&local_1054,L"<GetSponsorToken>%s</GetSponsorToken>",local_105c);
    if (-1 < iVar1) {
      hModule = LoadLibraryA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        GetProcAddress(hModule,"IsDebuggerPresent");
        FreeLibrary(hModule);
      }
      DVar2 = GetTickCount();
      if (DVar2 == 0) {
        *local_1054 = *local_1054 * 0x122;
      }
      iVar1 = FID_conflict__StringCchCopyW_12
                        (local_1050,0x824,
                         L"https://services.gamesforwindows.com/SecurePublic/MarketplaceRestSecure.svc/GetSponsorToken"
                        );
      if (-1 < iVar1) {
        FUN_004d8091(0);
        iVar1 = FUN_004d8875(local_1050,1,0,local_1054,&local_1058,0);
        if (-1 < iVar1) {
          FUN_009767aa(local_1058,param_3);
          if (local_1058 != 0) {
            FUN_005431b5(local_1058);
            local_1058 = 0;
          }
        }
        thunk_FUN_004d80b9();
      }
      if (local_1054 != (short *)0x0) {
        FUN_005431b5(local_1054);
        local_1054 = (short *)0x0;
      }
    }
    if (local_105c != 0) {
      FUN_005431b5(local_105c);
    }
  }
  FUN_0045228a();
  return;
}

