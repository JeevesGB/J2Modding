// FUN_0064f790 at 0064f790

undefined4 * FUN_0064f790(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0xffc);
  iVar2 = *(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x28 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      if (uVar4 < (uint)((*(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c)) / 0x28)) {
        iVar2 = *(int *)(iVar1 + 0x6c) + iVar3;
      }
      else {
        iVar2 = 0;
      }
      if (*(int *)(iVar2 + 0x24) == *param_2) {
        return (undefined4 *)(param_1 + 0x1008 + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x28;
    } while (uVar4 < (uint)((*(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c)) / 0x28));
  }
  return &DAT_007bd968;
}

