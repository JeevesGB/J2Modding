// FUN_007809aa at 007809aa

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007809aa(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  iVar1 = FUN_00765e7c(param_1);
  if (0 < iVar1) {
    FUN_0076ad79();
  }
  local_8 = 0;
  iVar1 = FUN_00765e7c(param_1);
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00765e8b(param_1,local_8);
      FUN_0076ad79();
      if (*(int *)*piVar2 == 7) {
        FUN_007808fe(((int *)*piVar2)[1]);
      }
      else {
        FUN_0078226b();
      }
      FUN_00765e8b(param_1,local_8);
      FUN_00761e8a();
      local_8 = local_8 + 1;
      iVar1 = FUN_00765e7c(param_1);
    } while (local_8 < iVar1);
  }
  return 1;
}

