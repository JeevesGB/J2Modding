// FUN_008f59c8 at 008f59c8

int * __thiscall FUN_008f59c8(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int *local_c;
  uint local_8;
  
  local_8 = 0;
  puVar2 = (ushort *)(param_1 + 0x184);
  do {
    local_c = *(int **)(puVar2 + -4);
    uVar3 = (uint)*puVar2;
    while (uVar3 != 0) {
      uVar3 = uVar3 - 1;
      iVar1 = 2;
      bVar6 = true;
      piVar4 = local_c;
      piVar5 = param_2;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar6 = *piVar4 == *piVar5;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        *param_3 = local_8 + 1;
        return local_c;
      }
      local_c = local_c + 0x3d;
    }
    local_8 = local_8 + 1;
    puVar2 = puVar2 + 0x40;
    if (3 < local_8) {
      return (int *)0x0;
    }
  } while( true );
}

