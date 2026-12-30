// FUN_008fb59e at 008fb59e

byte * __thiscall FUN_008fb59e(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar1 = param_2 * 0x80 + 0xa0 + param_1;
  uVar3 = (uint)*(byte *)(iVar1 + 0x6a);
  pbVar2 = *(byte **)(iVar1 + 0x60);
  bVar6 = uVar3 == 0;
  uVar4 = uVar3;
  pbVar5 = pbVar2;
  if (!bVar6) {
    do {
      if (pbVar5[2] == 0) break;
      pbVar5 = pbVar5 + 0x138;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    bVar6 = uVar4 == 0;
  }
  if (bVar6) {
    pbVar5 = (byte *)0x0;
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (((pbVar2[2] == 1) && ((*pbVar2 & 0x83) != 0)) &&
         ((pbVar5 == (byte *)0x0 || (*(uint *)(pbVar2 + 0x18) < *(uint *)(pbVar5 + 0x18))))) {
        pbVar5 = pbVar2;
      }
      pbVar2 = pbVar2 + 0x138;
    }
    if (pbVar5 == (byte *)0x0) {
      return (byte *)0x0;
    }
    FUN_008f8c65(param_2,pbVar5,0);
  }
  pbVar5[0x34] = 0;
  pbVar5[0x35] = 0;
  pbVar5[0x36] = 0;
  pbVar5[0x37] = 0;
  pbVar5[0x3c] = 0xff;
  pbVar5[0x3d] = 0xff;
  pbVar5[0x3e] = 0xff;
  pbVar5[0x3f] = 0xff;
  *(code **)(pbVar5 + 0x40) = FUN_008faf90;
  *(int *)(pbVar5 + 0x44) = param_1;
  *(short *)(param_1 + 0x420) = *(short *)(param_1 + 0x420) + 1;
  if (*(short *)(param_1 + 0x420) == 0) {
    *(undefined2 *)(param_1 + 0x420) = 1;
  }
  iVar1 = *(int *)(iVar1 + 0x60);
  uVar3 = (uint)*(ushort *)(param_1 + 0x420) << 8;
  pbVar5[2] = 2;
  *(uint *)(pbVar5 + 4) =
       (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | ((int)pbVar5 - iVar1) / 0x138 << 0x18;
  FUN_008f6cc2(param_2,pbVar5);
  *(int *)(param_1 + 0x434) = *(int *)(param_1 + 0x434) + 1;
  return pbVar5;
}

