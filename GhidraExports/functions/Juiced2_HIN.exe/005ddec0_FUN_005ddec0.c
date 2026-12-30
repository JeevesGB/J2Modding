// FUN_005ddec0 at 005ddec0

byte * __thiscall FUN_005ddec0(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  
  pbVar5 = *(byte **)((int)this + 4);
  uVar6 = 0;
  pbVar3 = param_1;
  pbVar2 = pbVar5;
  if (*(uint *)((int)this + 0xc) != 0) {
LAB_005dded6:
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 == *pbVar5) {
        if (bVar1 != 0) {
          bVar1 = pbVar3[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_005ddef6;
          pbVar5 = pbVar5 + 2;
          pbVar3 = pbVar3 + 2;
          if (bVar1 != 0) goto LAB_005dded6;
        }
        iVar4 = 0;
      }
      else {
LAB_005ddef6:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar4 == 0) {
        return pbVar2;
      }
      if (*(int *)(pbVar2 + 0x20) == 0) {
        pbVar5 = pbVar2 + 0x24;
        do {
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
        } while (bVar1 != 0);
        iVar4 = ((uint)(pbVar5 + (4 - (int)(pbVar2 + 0x25))) & 0xfffffffc) + 0x24;
      }
      else {
        iVar4 = 0x28;
      }
      uVar6 = uVar6 + 1;
      pbVar5 = pbVar2 + iVar4;
      pbVar3 = param_1;
      pbVar2 = pbVar5;
    } while (uVar6 < *(uint *)((int)this + 0xc));
  }
  return (byte *)0x0;
}

