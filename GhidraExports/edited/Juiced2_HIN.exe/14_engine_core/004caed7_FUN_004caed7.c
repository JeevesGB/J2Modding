// FUN_004caed7 at 004caed7

void FUN_004caed7(void)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  
  if (((DAT_007a930c - (int)DAT_007a9308) / 0x14 != 0) &&
     ((DAT_007d4798 != 0 ||
      (DAT_007d479c = DAT_007d479c - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24),
      DAT_007d479c <= 0.0)))) {
    iVar3 = FUN_00408cd6();
    if ((iVar3 != 0) &&
       (iVar3 = FUN_00552bc0(iVar3,"peer_status_layer",1), piVar2 = DAT_007a9308, iVar3 != 0)) {
      DAT_007d4798 = 1;
      DAT_007a9308[4] =
           (int)((float)DAT_007a9308[4] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24));
      FUN_0052b6fb(iVar3);
      pfVar1 = (float *)(piVar2 + 4);
      if (0.0 < *pfVar1 || *pfVar1 == 0.0) {
        return;
      }
      FUN_004cbc6f(piVar2);
      return;
    }
    DAT_007d4798 = 0;
    DAT_007d479c = 1.0;
  }
  return;
}

