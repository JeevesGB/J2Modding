// FUN_0051e306 at 0051e306

undefined4 FUN_0051e306(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar1 = FUN_0051e621(param_1);
  iVar3 = 0;
  if (0 < (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x34) {
    pbVar2 = (byte *)(*(int *)(iVar1 + 4) + 0x20);
    do {
      if ((*pbVar2 & 0x40) != 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      pbVar2 = pbVar2 + 0x34;
    } while (iVar3 < (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x34);
  }
  return 0;
}

