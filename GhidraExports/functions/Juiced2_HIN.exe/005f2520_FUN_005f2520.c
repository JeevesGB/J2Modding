// FUN_005f2520 at 005f2520

undefined4 __fastcall FUN_005f2520(int param_1)

{
  int local_c [2];
  
  if (*(int *)(param_1 + -8) != 0) {
    if (*(int *)(param_1 + -0xc) != 0) {
      FUN_005f34c0(local_c);
      FUN_005f2970(*(int *)(param_1 + -0xc),local_c);
      if (local_c[0] != 0) {
        FUN_0056f130();
      }
    }
    FUN_0056e3b0(*(int *)(param_1 + -8));
    *(undefined4 *)(param_1 + -8) = 0;
  }
  return 1;
}

