// FUN_00614160 at 00614160

void FUN_00614160(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    puVar2 = &DAT_007afde4;
    do {
      piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar3 + 0x1d8))(piVar3,9,puVar2 + -1);
      puVar2[3] = 0;
      *puVar2 = 0;
      puVar2[1] = 0x3f800000;
      puVar2[4] = 0;
      puVar2 = puVar2 + 7;
    } while ((int)puVar2 < 0x7b1d64);
    return;
  }
  piVar3 = &DAT_007afde0;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 7;
  } while ((int)piVar3 < 0x7b1d60);
  return;
}

