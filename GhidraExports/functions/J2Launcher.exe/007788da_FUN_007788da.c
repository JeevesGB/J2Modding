// FUN_007788da at 007788da

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007788da(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_1 == 0) {
    if (param_4 != (int *)0x0) {
      *param_4 = -1;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xffffffff;
    }
    return 0;
  }
  if (param_4 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *param_4 + 1;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  iVar1 = FUN_00765e7c(param_1);
  if (iVar4 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00765e8b(param_1,iVar4);
      iVar1 = FUN_0076c1d1(*puVar2);
      if (iVar1 == param_2) {
        if (param_4 != (int *)0x0) {
          *param_4 = iVar4;
          local_8 = puVar2;
          break;
        }
        bVar5 = local_8 != (undefined4 *)0x0;
        local_8 = puVar2;
        if (bVar5) {
          if (param_3 == (undefined4 *)0x0) {
            return 0;
          }
          *param_3 = 0xfffffffe;
          return 0;
        }
      }
      iVar4 = iVar4 + 1;
      iVar1 = FUN_00765e7c(param_1);
    } while (iVar4 < iVar1);
    if (local_8 != (undefined4 *)0x0) {
      if (param_3 != (undefined4 *)0x0) {
        uVar3 = FUN_0077412e(local_8);
        *param_3 = uVar3;
      }
      uVar3 = FUN_00778887(local_8);
      return uVar3;
    }
  }
  if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xffffffff;
  }
  return 0;
}

