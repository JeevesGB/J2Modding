// FUN_00833a27 at 00833a27

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00833a27(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = *(int *)(param_1 + 0x58);
  iVar1 = FUN_00765e7c(*(undefined4 *)(param_1 + 0x4c));
  if (iVar2 < iVar1 + -1) {
    iVar2 = FUN_00765e8b(*(undefined4 *)(param_1 + 0x4c),iVar2 + 1);
  }
  else {
    iVar2 = FUN_00765e8b(*(undefined4 *)(param_1 + 0x4c),iVar1 + -1);
    iVar1 = (**(code **)(param_1 + 0x28))(param_1,iVar2,iVar2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0x21;
      iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
      uVar3 = 0;
      if (iVar1 == 0) goto LAB_00833afd;
    }
  }
  if (iVar2 != 0) {
    if (((*(byte *)(iVar2 + 0x28) & 2) != 0) && ((*(byte *)(iVar2 + 0x2c) & 2) == 0)) {
      *(undefined4 *)(param_1 + 0x5c) = 0x23;
      iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
      uVar3 = 0;
      if (iVar1 == 0) goto LAB_00833afd;
    }
    local_8 = FUN_00763da7(iVar2);
    if (local_8 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 6;
    }
    else {
      iVar2 = FUN_007613d8(param_2,local_8);
      if (0 < iVar2) goto LAB_00833ae9;
      *(undefined4 *)(param_1 + 0x5c) = 8;
    }
    iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_00833afd;
  }
LAB_00833ae9:
  iVar2 = FUN_00833863(1);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = 1;
  }
LAB_00833afd:
  FUN_00762fb8(local_8);
  return uVar3;
}

