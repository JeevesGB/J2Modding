// FUN_0098b5bd at 0098b5bd

int __thiscall FUN_0098b5bd(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  int local_c;
  uint local_8;
  
  iVar1 = FUN_0098b4f8(param_2);
  local_c = 0;
  local_8 = 0;
  piVar2 = *(int **)(param_1 + 0x10);
  do {
    if (*piVar2 == iVar1) {
      iVar3 = 0x14;
      bVar7 = false;
      iVar4 = 0;
      bVar8 = true;
      pbVar5 = (byte *)(*(int *)(param_1 + 0xc) + local_8);
      pbVar6 = param_2;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pbVar5 < *pbVar6;
        bVar8 = *pbVar5 == *pbVar6;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      if (!bVar8) {
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar4 == 0) {
        return local_c;
      }
    }
    local_8 = local_8 + 0x18;
    local_c = local_c + 1;
    piVar2 = piVar2 + 1;
    if (0x12bf < local_8) {
      return -1;
    }
  } while( true );
}

