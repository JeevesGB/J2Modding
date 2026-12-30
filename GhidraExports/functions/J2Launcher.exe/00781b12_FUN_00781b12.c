// FUN_00781b12 at 00781b12

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00781b12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = 0;
  local_8 = 0;
  iVar1 = FUN_00765e7c(param_3);
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00765e8b(param_3,iVar2);
      iVar1 = FUN_00781acd(&local_8,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0xffffffff
                          );
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00765e7c(param_3);
    } while (iVar2 < iVar1);
  }
  return local_8;
}

