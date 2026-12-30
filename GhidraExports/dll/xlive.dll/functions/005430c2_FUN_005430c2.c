// FUN_005430c2 at 005430c2

void FUN_005430c2(HLOCAL param_1)

{
  SIZE_T SVar1;
  
  if (param_1 != (HLOCAL)0x0) {
    if (DAT_00a6f73c == 0) {
      if (DAT_00a6f740 == 0) {
        DAT_00a6f740 = FUN_008c922c();
      }
      DAT_00a6f73c = FUN_008c9297(0xe);
    }
    SVar1 = LocalSize(param_1);
    FUN_00452299(SVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0054310f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LocalFree(param_1);
  return;
}

