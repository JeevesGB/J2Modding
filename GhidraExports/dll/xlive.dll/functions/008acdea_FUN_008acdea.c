// FUN_008acdea at 008acdea

undefined4 FUN_008acdea(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *param_2 = 1;
  if (*param_1 == 9) {
    FUN_009c94a5();
    iVar1 = FUN_009c92d5(&param_1);
    if (iVar1 != 0) {
      FUN_008acc72(param_1);
    }
  }
  else if (*param_1 == 10) {
    FUN_009c94a5();
    iVar1 = FUN_009c92d5(&param_2);
    if (iVar1 != 0) {
      FUN_008acd14(param_2);
    }
  }
  return 0;
}

