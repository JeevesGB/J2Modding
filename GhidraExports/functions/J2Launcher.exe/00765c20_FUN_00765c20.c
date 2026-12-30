// FUN_00765c20 at 00765c20

undefined4 FUN_00765c20(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar4 = *(uint *)(param_2 + 8) | *(uint *)(param_1 + 8);
  if ((uVar4 & 0x10) != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if ((uVar4 & 8) == 0) {
    bVar2 = true;
    uVar5 = uVar4 & 1;
    if (((((((((uVar4 & 2) != 0) ||
             ((bVar2 = false, *(int *)(param_2 + 0x10) != 0 &&
              ((uVar5 != 0 || (*(int *)(param_1 + 0x10) == 0)))))) &&
            (*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10), bVar2)) ||
           ((*(int *)(param_2 + 0x14) != 0 && ((uVar5 != 0 || (*(int *)(param_1 + 0x14) == 0))))))
          && (*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14), bVar2)) ||
         ((*(int *)(param_2 + 0x18) != -1 && ((uVar5 != 0 || (*(int *)(param_1 + 0x18) == -1))))))
        && (*(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18), bVar2)) ||
       ((*(byte *)(param_1 + 0xc) & 2) == 0)) {
      uVar1 = *(undefined4 *)(param_2 + 4);
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffd;
      *(undefined4 *)(param_1 + 4) = uVar1;
    }
    if ((uVar4 & 4) != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | *(uint *)(param_2 + 0xc);
    if (((bVar2) ||
        ((*(int *)(param_2 + 0x1c) != 0 && ((uVar5 != 0 || (*(int *)(param_1 + 0x1c) == 0)))))) &&
       (iVar3 = FUN_00765af8(param_1,*(undefined4 *)(param_2 + 0x1c)), iVar3 == 0)) {
      return 0;
    }
    return 1;
  }
  return 1;
}

