// FUN_0091d93e at 0091d93e

uint __thiscall FUN_0091d93e(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  while ((((iVar1 = *(int *)(iVar2 + 0x10), iVar2 == param_2 || (iVar1 == param_2)) ||
          (iVar2 == param_3)) ||
         ((iVar1 == param_3 ||
          (uVar3 = FUN_0091d7e7(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                                *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                                *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                                *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8)),
          (char)uVar3 == '\0'))))) {
    iVar2 = iVar1;
    if (iVar1 == *(int *)(param_1 + 0x10)) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

