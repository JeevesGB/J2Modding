// FUN_0068c930 at 0068c930

void FUN_0068c930(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  int local_18;
  int local_c;
  int local_8;
  
  fVar4 = (float)((DAT_007a0fe0 - *(double *)(param_1 + 0x2f8)) *
                 (double)*(float *)(param_1 + 0x300)) + 2.0;
  bVar1 = false;
  if (*(float *)(param_1 + 0x2cc) < fVar4) {
    *(float *)(param_1 + 0x2cc) = *(float *)(param_1 + 0x2cc) + 2.0;
  }
  if (*(float *)(param_1 + 0x2d0) <= fVar4 && fVar4 != *(float *)(param_1 + 0x2d0)) {
    *(float *)(param_1 + 0x2d0) = fVar4;
  }
  puVar3 = (undefined4 *)(param_1 + 0x19c);
  iVar2 = 0xb;
  do {
    if ((puVar3[3] == 0) && (-1 < (int)puVar3[-3])) {
      puVar3[-1] = 0;
      *puVar3 = 0xc2480000;
      puVar3[1] = 0xc2c80000;
      puVar3[2] = 0;
      puVar3[3] = 1;
    }
    puVar3 = puVar3 + 7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_18 == 0) {
    FUN_0056e9a0(0x20);
    iVar2 = local_8 + 8;
    *(undefined4 *)(local_c + 0x100030) = 1;
  }
  else {
    iVar2 = local_8 + 0x80020;
  }
  puVar3 = (undefined4 *)(iVar2 + local_c);
  if (puVar3 == (undefined4 *)0x0) {
    param_1 = 0;
    goto LAB_0068cac0;
  }
  bVar1 = true;
  if (param_1 == 0) {
LAB_0068ca82:
    param_1 = 0;
  }
  else {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + param_1 + 8),0x4000);
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1) & 0x40000000) != 0) {
      FUN_0056f130();
      goto LAB_0068ca82;
    }
  }
  if (param_1 != 0) {
    iVar2 = FUN_0056f040(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    if (iVar2 != 0) {
      FUN_0068c660(puVar3,param_1,param_2);
      goto LAB_0068cac0;
    }
  }
  FUN_0068c660(puVar3,0,param_2);
LAB_0068cac0:
  if ((bVar1) && (param_1 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  return;
}

