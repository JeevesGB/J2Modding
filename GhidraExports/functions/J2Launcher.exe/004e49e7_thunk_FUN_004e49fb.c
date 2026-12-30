// thunk_FUN_004e49fb at 004e49e7

void thunk_FUN_004e49fb(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a0b984 == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_IPHLPAPI_dll_00c63dd8);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_IPHLPAPI_dll_00c63dd8,s_GetNumberOfInterfaces_00c63dc0);
      DAT_00a0b984 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a0b984 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e4a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a0b984)();
    return;
  }
  return;
}

