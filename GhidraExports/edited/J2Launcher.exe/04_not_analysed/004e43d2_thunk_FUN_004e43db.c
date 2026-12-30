// thunk_FUN_004e43db at 004e43d2

void thunk_FUN_004e43db(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a0b95c == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_ADVAPI32_dll_00c63cc4);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_ADVAPI32_dll_00c63cc4,s_AllocateAndInitializeSid_00c63d2c);
      DAT_00a0b95c = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a0b95c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e4478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a0b95c)();
    return;
  }
  return;
}

