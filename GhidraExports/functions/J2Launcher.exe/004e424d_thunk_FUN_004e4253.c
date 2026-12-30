// thunk_FUN_004e4253 at 004e424d

void thunk_FUN_004e4253(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a0b954 == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_ADVAPI32_dll_00c63cc4);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_ADVAPI32_dll_00c63cc4,s_OpenProcessToken_00c63d04);
      DAT_00a0b954 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a0b954 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004e42f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a0b954)();
    return;
  }
  return;
}

