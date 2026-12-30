// thunk_FUN_004e449f at 004e448e

void thunk_FUN_004e449f(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a0b960 == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_ADVAPI32_dll_00c63cc4);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_ADVAPI32_dll_00c63cc4,s_EqualSid_00c63d48);
      DAT_00a0b960 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a0b960 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e453c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a0b960)();
    return;
  }
  return;
}

