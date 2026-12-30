// thunk_FUN_004e2787 at 004e2779

void thunk_FUN_004e2787(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a0b888 == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_KERNEL32_dll_00c63a88);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_KERNEL32_dll_00c63a88,s_GetProcAddress_00c60604);
      DAT_00a0b888 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a0b888 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e2824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a0b888)();
    return;
  }
  return;
}

