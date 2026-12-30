// FUN_0090c092 at 0090c092

int __thiscall FUN_0090c092(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x168) == 0) {
    iVar1 = FUN_00543191(0x48);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0088c0da();
    }
    *(int *)(param_1 + 0x168) = iVar1;
    if (iVar1 == 0) {
      return -0x7ff8fff2;
    }
  }
  else {
    FUN_009c3b38(*(int *)(param_1 + 0x168));
  }
  *(int *)(param_1 + 0x160) = param_2;
  *(uint *)(param_1 + 0x164) = param_3;
  iVar1 = FUN_00543191(-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_3 * 4));
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    uVar3 = 0;
    if (param_3 != 0) {
      do {
        *(undefined4 *)(iVar1 + uVar3 * 4) = *(undefined4 *)(param_2 + uVar3 * 8);
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
    }
    iVar2 = FUN_009c3f1b(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c),param_3,iVar1);
    FUN_005431b5(iVar1);
    if ((-1 < iVar2) &&
       ((iVar2 = FUN_009c3acd(*(undefined4 *)(param_1 + 0x168)), -1 < iVar2 ||
        (iVar2 == -0x7ffffff6)))) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

