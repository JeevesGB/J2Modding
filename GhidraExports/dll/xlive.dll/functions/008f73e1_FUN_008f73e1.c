// FUN_008f73e1 at 008f73e1

void __fastcall FUN_008f73e1(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x448) == 7) {
    uVar5 = 0;
    pbVar2 = (byte *)(param_1 + 0x18a);
    do {
      pbVar3 = *(byte **)(pbVar2 + -10);
      uVar4 = (uint)*pbVar2;
      if (pbVar3 != (byte *)0x0) {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          if ((*pbVar3 & 4) != 0) {
            bVar1 = pbVar3[2];
            if (bVar1 == 8) {
              return;
            }
            if ((2 < bVar1) && (bVar1 < 6)) {
              return;
            }
          }
          pbVar3 = pbVar3 + 0x138;
        }
      }
      uVar5 = uVar5 + 1;
      pbVar2 = pbVar2 + 0x80;
    } while (uVar5 < 4);
    *(undefined4 *)(param_1 + 0x448) = 6;
  }
  return;
}

