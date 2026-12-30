// thunk_FUN_004e4abf at 004e4aab

void thunk_FUN_004e4abf(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a0b988 == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_IPHLPAPI_dll_00c63dd8);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_IPHLPAPI_dll_00c63dd8,s_GetAdaptersInfo_00c63de8);
      DAT_00a0b988 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a0b988 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e4b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a0b988)();
    return;
  }
  return;
}

