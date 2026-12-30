// FUN_0044abf2 at 0044abf2

undefined4 FUN_0044abf2(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar1 = FUN_0051e621(*(int *)(DAT_007992bc + 0x50));
  iVar2 = *(int *)(param_1 + 0xc) + 1;
  if (iVar2 < (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x34) {
    pbVar3 = (byte *)(iVar2 * 0x34 + 0x20 + *(int *)(iVar1 + 4));
    do {
      if ((*pbVar3 & 0x40) != 0) {
        *(int *)(param_1 + 0xc) = iVar2;
        return 1;
      }
      iVar2 = iVar2 + 1;
      pbVar3 = pbVar3 + 0x34;
    } while (iVar2 < (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x34);
  }
  return 0;
}

