// FUN_008f8f22 at 008f8f22

void __thiscall FUN_008f8f22(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int local_10;
  int local_8;
  
  FUN_008f0cd4(param_1);
  iVar5 = *(int *)(param_1 + 0x440);
  if (iVar5 != param_2) {
    *(int *)(param_1 + 0x440) = param_2;
    bVar2 = ~(byte)param_2 & (byte)iVar5;
    local_8 = 1;
    pbVar4 = (byte *)(param_1 + 0x18a);
    local_10 = 4;
    do {
      if (local_8 == 2) {
        bVar1 = bVar2 & 2;
      }
      else {
        bVar1 = bVar2 & 1;
      }
      if ((bVar1 != 0) && (iVar5 = *(int *)(pbVar4 + -10), iVar5 != 0)) {
        for (uVar3 = (uint)*pbVar4; uVar3 != 0; uVar3 = uVar3 - 1) {
          if ((*(char *)(iVar5 + 2) != '\0') && ((*(byte *)(iVar5 + 1) & 1) != 0)) {
            FUN_008f8b58(local_8,iVar5,0);
          }
          iVar5 = iVar5 + 0x138;
        }
      }
      local_8 = local_8 + 1;
      pbVar4 = pbVar4 + 0x80;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  FUN_008f15a5();
  return;
}

