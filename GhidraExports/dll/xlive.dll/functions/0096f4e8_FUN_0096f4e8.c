// FUN_0096f4e8 at 0096f4e8

void __fastcall FUN_0096f4e8(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint local_8;
  
  local_8 = 0;
  iVar3 = 4;
  puVar2 = (uint *)(*(int **)(param_1 + 0xb08) + 0x19);
  piVar1 = *(int **)(param_1 + 0xb08);
  do {
    if ((piVar1[2] != 0 || piVar1[3] != 0) && (-1 < (int)puVar2[-9])) {
      if ((*puVar2 & 0x20000) != 0) {
        local_8 = local_8 | 1;
      }
      if ((*puVar2 & 0x10000) != 0) {
        local_8 = local_8 | 2;
      }
      if ((*puVar2 & 0x8000) != 0) {
        local_8 = local_8 | 4;
      }
    }
    puVar2 = puVar2 + 10;
    iVar3 = iVar3 + -1;
    piVar1 = piVar1 + 2;
  } while (iVar3 != 0);
  FUN_008edeb4(2,0x138e,&local_8,4);
  return;
}

