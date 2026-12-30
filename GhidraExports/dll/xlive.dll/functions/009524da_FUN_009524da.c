// FUN_009524da at 009524da

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_009524da(void)

{
  uint uVar1;
  
  uVar1 = FUN_00952409();
  if ((((-1 < (int)uVar1) && (uVar1 = FUN_00952481(), -1 < (int)uVar1)) &&
      (uVar1 = FUN_00951872(), -1 < (int)uVar1)) &&
     ((uVar1 = FUN_00950f21(), -1 < (int)uVar1 && (uVar1 = FUN_00950f81(), -1 < (int)uVar1)))) {
    DAT_00ab7c3c = LoadLibraryW(L"imm32.dll");
    if (DAT_00ab7c3c == (HMODULE)0x0) {
      uVar1 = GetLastError();
      if (0 < (int)uVar1) {
        return uVar1 & 0xffff | 0x80070000;
      }
    }
    else {
      DAT_00ab7c24 = GetProcAddress(DAT_00ab7c3c,"ImmGetContext");
      DAT_00ab7c20 = GetProcAddress(DAT_00ab7c3c,"ImmReleaseContext");
      DAT_00ab7c1c = GetProcAddress(DAT_00ab7c3c,"ImmGetCompositionStringW");
      DAT_00ab7c18 = GetProcAddress(DAT_00ab7c3c,"ImmGetCandidateListW");
      DAT_00ab7c14 = GetProcAddress(DAT_00ab7c3c,"ImmGetOpenStatus");
      _DAT_00ab7c10 = GetProcAddress(DAT_00ab7c3c,"ImmIsIME");
      DAT_00ab7c0c = GetProcAddress(DAT_00ab7c3c,"ImmGetConversionStatus");
      DAT_00ab7c08 = GetProcAddress(DAT_00ab7c3c,"ImmNotifyIME");
      _DAT_00ab7c04 = GetProcAddress(DAT_00ab7c3c,"ImmSetOpenStatus");
      DAT_00ab7c00 = GetProcAddress(DAT_00ab7c3c,"ImmAssociateContextEx");
      DAT_00ab7bfc = GetProcAddress(DAT_00ab7c3c,"ImmGetIMEFileNameW");
      DAT_00ab7bf8 = GetProcAddress(DAT_00ab7c3c,"ImmGetDefaultIMEWnd");
      DAT_00ab7bf4 = GetProcAddress(DAT_00ab7c3c,"ImmLockIMC");
      DAT_00ab7bf0 = GetProcAddress(DAT_00ab7c3c,"ImmUnlockIMC");
      DAT_00ab7bec = GetProcAddress(DAT_00ab7c3c,"ImmLockIMCC");
      DAT_00ab7be8 = GetProcAddress(DAT_00ab7c3c,"ImmUnlockIMCC");
      DAT_00ab7c38 = LoadLibraryW(L"version.dll");
      if (DAT_00ab7c38 == (HMODULE)0x0) {
        uVar1 = GetLastError();
        if (0 < (int)uVar1) {
          uVar1 = uVar1 & 0xffff | 0x80070000;
        }
      }
      else {
        DAT_00ab7be4 = GetProcAddress(DAT_00ab7c38,"VerQueryValueW");
        DAT_00ab7be0 = GetProcAddress(DAT_00ab7c38,"GetFileVersionInfoW");
        DAT_00ab7bdc = GetProcAddress(DAT_00ab7c38,"GetFileVersionInfoSizeW");
        FUN_0095175b();
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

