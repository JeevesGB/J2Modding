// FUN_00bf28f7 at 00bf28f7

undefined4 FUN_00bf28f7(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_424 [1024];
  undefined1 local_24 [4];
  int local_20;
  int local_8;
  
  if (param_2 != (undefined4 *)0x0) {
    _memset(param_2,0,8);
  }
  iVar1 = (*(code *)&LAB_00488d02_1)(0,0,0xf003f);
  if (iVar1 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    *param_2 = 1;
    uVar3 = FUN_0048a82d();
    param_2[1] = uVar3;
    return 0;
  }
  iVar2 = (*(code *)0xd5a32)(iVar1,param_1,0xf01ff);
  local_8 = iVar2;
  if (iVar2 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 2;
      uVar3 = FUN_0048a82d();
      param_2[1] = uVar3;
    }
    FUN_00416d2b(iVar1);
    return 0;
  }
  iVar4 = FUN_005546f8(iVar2,local_24);
  if (iVar4 == 0) {
    if (param_2 == (undefined4 *)0x0) goto LAB_00bf2a25;
    *param_2 = 5;
  }
  else {
    if (local_20 != 1) {
      iVar4 = (*(code *)0x1571f4)(iVar2,1,local_24);
      if (iVar4 == 0) {
        if (param_2 == (undefined4 *)0x0) goto LAB_00bf2a25;
        *param_2 = 6;
        goto LAB_00bf2a1c;
      }
      do {
        FUN_00548d3e(100);
        iVar2 = FUN_005546f8(local_8,local_24);
        if (iVar2 == 0) break;
      } while (local_20 == 3);
      FUN_00548d3e(5000);
      iVar2 = local_8;
      if (local_20 != 1) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 7;
          uVar3 = FUN_0048a82d();
          param_2[1] = uVar3;
        }
        FUN_00416d2b(local_8);
        FUN_00416d2b(iVar1);
        return 0;
      }
    }
    iVar4 = (*(code *)0x167df)(iVar2);
    if (iVar4 != 0) {
      FUN_00416d2b(iVar2);
      FUN_00416d2b(iVar1);
      FUN_00bf27a2(param_1);
      FUN_00bf2831(param_1,local_424,0x400);
      FUN_0048a0d5(local_424);
      return 1;
    }
    if (param_2 == (undefined4 *)0x0) goto LAB_00bf2a25;
    *param_2 = 8;
  }
LAB_00bf2a1c:
  uVar3 = FUN_0048a82d();
  param_2[1] = uVar3;
LAB_00bf2a25:
  FUN_00416d2b(iVar2);
  FUN_00416d2b(iVar1);
  return 0;
}

