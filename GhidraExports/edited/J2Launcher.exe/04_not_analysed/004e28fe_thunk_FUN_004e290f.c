// thunk_FUN_004e290f at 004e28fe

void thunk_FUN_004e290f(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a0b890 == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_KERNEL32_dll_00c63a88);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_KERNEL32_dll_00c63a88,s_GetCurrentThread_00c63adc);
      DAT_00a0b890 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a0b890 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e29ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a0b890)();
    return;
  }
  return;
}

