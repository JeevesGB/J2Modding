// FUN_004fc1f6 at 004fc1f6

undefined4 FUN_004fc1f6(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    if (DAT_00a62a84 != 0xffffffff) {
      TlsFree(DAT_00a62a84);
    }
    if (DAT_00a6f740 != 0) {
      FUN_008c9222();
    }
  }
  else if (param_2 == 1) {
    DAT_00a6e1ec = param_1;
    DAT_00a6f740 = FUN_008c922c();
  }
  return 1;
}

