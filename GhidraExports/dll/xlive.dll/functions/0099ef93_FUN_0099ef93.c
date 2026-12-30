// FUN_0099ef93 at 0099ef93

undefined4 __fastcall FUN_0099ef93(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0xc) + iVar3;
      FUN_0099ee60(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  iVar3 = 0;
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      pbVar2 = (byte *)(*(int *)(param_1 + 0x10) + iVar3);
      if ((*pbVar2 & 1) == 0) {
        FUN_0099ebad(pbVar2 + 8);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x20;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  return 0;
}

