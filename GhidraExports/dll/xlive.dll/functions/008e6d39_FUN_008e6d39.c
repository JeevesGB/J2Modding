// FUN_008e6d39 at 008e6d39

int FUN_008e6d39(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x18) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    iVar3 = -0x7ff8fff3;
  }
  else if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (*(uint *)(param_1 + 0x10) < iVar3 * 8 + 0x110U) {
      iVar3 = -0x7ff8ff86;
    }
    else {
      iVar3 = FUN_008e6c44(*(undefined4 *)(iVar1 + 0xc),iVar1,iVar3,*(undefined4 *)(param_1 + 0xc),
                           &local_8);
      if (-1 < iVar3) {
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + *(int *)(*(int *)(param_1 + 0xc) + 0x108);
        if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
          **(undefined4 **)(param_1 + 0x18) = local_8;
        }
        uVar2 = 0;
        goto LAB_008e6d67;
      }
    }
  }
  else {
    iVar3 = -0x7ff8ffa9;
  }
  uVar2 = 0x65b;
LAB_008e6d67:
  FUN_00538718(param_2,uVar2,iVar3,local_8);
  return iVar3;
}

