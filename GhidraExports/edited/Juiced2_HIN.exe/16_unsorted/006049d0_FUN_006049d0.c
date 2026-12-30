// FUN_006049d0 at 006049d0

void FUN_006049d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DAT_007a0dcc = 1;
  puVar2 = &DAT_007afdf4;
  do {
    puVar2[-4] = 0;
    *puVar2 = 0;
    puVar2[-3] = 0xc0000000;
    puVar2 = puVar2 + 7;
  } while ((int)puVar2 < 0x7b1d74);
  puVar2 = &DAT_007afde4;
  do {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar3 = (**(code **)(*piVar1 + 0x1d8))(piVar1,9,puVar2 + -1);
    puVar2[3] = 0;
    *puVar2 = 0;
    puVar2[1] = 0x3f800000;
    puVar2[4] = 0;
    if (iVar3 != 0) {
      DAT_007a0dcc = 0;
    }
    puVar2 = puVar2 + 7;
  } while ((int)puVar2 < 0x7b1d64);
  if (DAT_007a0dcc == 0) {
    puVar2 = &DAT_007afdf4;
    do {
      puVar2[-4] = 0;
      *puVar2 = 0;
      puVar2[-3] = 0xc0000000;
      puVar2 = puVar2 + 7;
    } while ((int)puVar2 < 0x7b1d74);
  }
  return;
}

