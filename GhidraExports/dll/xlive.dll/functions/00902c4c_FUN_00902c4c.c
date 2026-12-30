// FUN_00902c4c at 00902c4c

void __thiscall FUN_00902c4c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_008f0cd4(param_1);
  if ((param_1[1] & 0x40000U) == 0) {
    FUN_008f15a5();
    return;
  }
  if ((param_1[0x3a] != 0) && (-1 < (int)*(uint *)(param_2 + 8))) {
    uVar1 = FUN_008fdd19((uint)*(ushort *)(param_2 + 4) +
                         (*(uint *)(param_2 + 8) >> 0x14 & 1) * 8 + 0xe);
    iVar2 = (*(code *)param_1[0x3a])(param_1[0x3b],uVar1);
    if (iVar2 != 0) goto LAB_00902cdd;
  }
  iVar2 = FUN_008fdd19();
  if (((*(uint *)(param_2 + 8) & 0x10000000) == 0) && (*(short *)(iVar2 + 0xc) == 8)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff9 | 1;
    (**(code **)(*param_1 + 0x24))(param_2);
  }
LAB_00902cdd:
  FUN_008f15a5();
  return;
}

