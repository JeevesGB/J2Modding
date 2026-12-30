// FUN_008e6b71 at 008e6b71

int FUN_008e6b71(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x18) = 0;
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    uVar2 = *(uint *)(iVar1 + 200);
    if (uVar2 < 1000) {
      uVar3 = *(uint *)(param_1 + 0x14);
      if (*(uint *)(param_1 + 0x10) < uVar3 * 0xd0) {
        iVar6 = -0x7ff8ff86;
      }
      else {
        uVar5 = 1000 - uVar2;
        if (uVar3 < 1000 - uVar2) {
          uVar5 = uVar3;
        }
        iVar6 = FUN_008e6ae9(uVar2,iVar1,*(undefined4 *)(iVar1 + 0xd0),*(undefined4 *)(iVar1 + 0xcc)
                             ,uVar5,*(undefined4 *)(param_1 + 0xc),&local_8);
        if (-1 < iVar6) {
          *(int *)(iVar1 + 200) = *(int *)(iVar1 + 200) + local_8;
          if (*(int **)(param_1 + 0x18) != (int *)0x0) {
            **(int **)(param_1 + 0x18) = local_8;
          }
          iVar6 = 0;
          uVar4 = 0;
          goto LAB_008e6b9e;
        }
      }
    }
    else {
      iVar6 = -0x7ff8ffee;
    }
  }
  else {
    iVar6 = -0x7ff8ffa9;
  }
  uVar4 = 0x65b;
LAB_008e6b9e:
  FUN_00538718(param_2,uVar4,iVar6,local_8);
  return iVar6;
}

