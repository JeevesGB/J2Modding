// FUN_00445bac at 00445bac

void FUN_00445bac(int param_1,int param_2,uint param_3)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar3 = (undefined4 *)(param_3 * 0x24 + param_2);
  *puVar3 = 1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar3[4] = 0;
  }
  else {
    puVar3[4] = (uint)(param_3 != 0);
  }
  iVar2 = DAT_007a08e8;
  fVar1 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  puVar3[5] = fVar1 * 5.0 + DAT_0078f2a4;
  bVar4 = DAT_007a0954 != 0;
  puVar3[2] = *(int *)(iVar2 + 0x38c) + 4 + param_3 * 0x78;
  if (bVar4) {
    FUN_0040cb25((&PTR_DAT_007751e8)[param_3]);
  }
  puVar3[3] = 0;
  *(char *)(puVar3 + 1) = (char)(param_3 % 3);
  puVar3[6] = *(undefined4 *)(&DAT_007751d0 + param_3 * 4);
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(DAT_007992a8 + 0x18) != 10)) {
    FUN_004f75dc(param_2);
  }
  return;
}

