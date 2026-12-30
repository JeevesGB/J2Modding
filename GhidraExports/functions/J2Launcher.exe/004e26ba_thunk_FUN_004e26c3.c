// thunk_FUN_004e26c3 at 004e26ba

void thunk_FUN_004e26c3(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a0b884 == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_KERNEL32_dll_00c63a88);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_KERNEL32_dll_00c63a88,s_LoadLibraryA_00c60644);
      DAT_00a0b884 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a0b884 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e2760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a0b884)();
    return;
  }
  return;
}

