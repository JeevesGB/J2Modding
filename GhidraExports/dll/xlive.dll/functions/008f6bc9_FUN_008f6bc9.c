// FUN_008f6bc9 at 008f6bc9

byte * __thiscall FUN_008f6bc9(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint local_8;
  
  local_8 = 0;
  pbVar5 = (byte *)(param_1 + 0x18a);
  do {
    pbVar4 = *(byte **)(pbVar5 + -10);
    uVar3 = (uint)*pbVar5;
    if (pbVar4 != (byte *)0x0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        if (((pbVar4[2] != 0) && ((*pbVar4 & 4) != 0)) && (*(int *)(pbVar4 + 0xbc) == param_2)) {
          if (*(int *)(pbVar4 + 200) == param_3) {
LAB_008f6c5c:
            *param_5 = local_8 + 1;
            return pbVar4;
          }
          piVar1 = *(int **)(param_1 + 0x444);
          if (piVar1 == (int *)0x0) {
            iVar2 = 0;
          }
          else {
            iVar2 = (**(code **)(*piVar1 + 8))(piVar1,*(int *)(pbVar4 + 200));
          }
          if ((iVar2 != 0) && (*(int *)(param_4 + 0xd0) == *(int *)(iVar2 + 0xd0)))
          goto LAB_008f6c5c;
        }
        pbVar4 = pbVar4 + 0x138;
      }
    }
    local_8 = local_8 + 1;
    pbVar5 = pbVar5 + 0x80;
    if (3 < local_8) {
      return (byte *)0x0;
    }
  } while( true );
}

