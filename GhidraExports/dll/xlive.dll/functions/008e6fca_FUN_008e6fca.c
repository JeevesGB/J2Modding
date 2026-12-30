// FUN_008e6fca at 008e6fca

int FUN_008e6fca(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x18) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    param_1 = -0x7ff8fff3;
    iVar4 = param_1;
  }
  else if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (*(uint *)(param_1 + 0x10) < (uint)(iVar2 * 0x9dc)) {
      param_1 = -0x7ff8ff86;
      iVar4 = param_1;
    }
    else {
      iVar4 = FUN_008e6ed1(*(undefined4 *)(iVar1 + 0x2c),iVar1,iVar2,*(undefined4 *)(param_1 + 0xc),
                           &local_8);
      if (-1 < iVar4) {
        *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + iVar2;
        if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
          **(undefined4 **)(param_1 + 0x18) = local_8;
        }
        uVar3 = 0;
        param_1 = iVar4;
        goto LAB_008e6ffa;
      }
    }
  }
  else {
    param_1 = -0x7ff8ffa9;
    iVar4 = param_1;
  }
  param_1 = iVar4;
  uVar3 = 0x65b;
LAB_008e6ffa:
  FUN_00538718(param_2,uVar3,param_1,local_8);
  return param_1;
}

