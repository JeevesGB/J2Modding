// FUN_0096e068 at 0096e068

void FUN_0096e068(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  pbVar2 = param_1;
  FUN_00936e40(*(undefined4 *)(param_1 + 4));
  iVar3 = 0;
  bVar1 = *param_1;
  pbVar2[4] = 0;
  pbVar2[5] = 0;
  pbVar2[6] = 0;
  pbVar2[7] = 0;
  if ((bVar1 & 1) == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00940037(3);
    }
    FUN_00936e40(*(undefined4 *)(param_1 + 0x10));
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0096e01d(3);
    }
  }
  else {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      param_1 = (byte *)0x0;
      do {
        FUN_0096b9ab(*(int *)(pbVar2 + 0xc) + (int)param_1);
        param_1 = (byte *)((int)param_1 + 0xc);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(pbVar2 + 8));
    }
    iVar4 = 0;
    if (0 < *(int *)(pbVar2 + 0x14)) {
      do {
        FUN_0096e391(*(int *)(pbVar2 + 0x18) + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < *(int *)(pbVar2 + 0x14));
    }
  }
  pbVar2[0xc] = 0;
  pbVar2[0xd] = 0;
  pbVar2[0xe] = 0;
  pbVar2[0xf] = 0;
  pbVar2[0x10] = 0;
  pbVar2[0x11] = 0;
  pbVar2[0x12] = 0;
  pbVar2[0x13] = 0;
  pbVar2[0x18] = 0;
  pbVar2[0x19] = 0;
  pbVar2[0x1a] = 0;
  pbVar2[0x1b] = 0;
  FUN_00969fbb(*(undefined4 *)(pbVar2 + 0x1c),*(undefined4 *)(pbVar2 + 0x14),
               *(undefined4 *)(pbVar2 + 8));
  pbVar2[0x1c] = 0;
  pbVar2[0x1d] = 0;
  pbVar2[0x1e] = 0;
  pbVar2[0x1f] = 0;
  pbVar2[0x14] = 0;
  pbVar2[0x15] = 0;
  pbVar2[0x16] = 0;
  pbVar2[0x17] = 0;
  return;
}

