// FUN_0076605b at 0076605b

void FUN_0076605b(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = -1 - param_1;
  }
  if (DAT_00a2f754 != (code *)0x0) {
    FUN_0076632a(9,0x1d,s___crypto_cryptlib_c_00c7f674,0x12d);
    if ((DAT_00a2f73c == 0) || (iVar2 = FUN_00765e7c(DAT_00a2f73c), iVar2 <= iVar1)) {
      FUN_0076632a(10,0x1d,s___crypto_cryptlib_c_00c7f674,0x131);
    }
    else {
      piVar3 = (int *)FUN_00765e8b(DAT_00a2f73c,iVar1);
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar3 + -1;
        if (*piVar3 < 1) {
          FUN_00765ea9(DAT_00a2f73c,iVar1,0);
        }
        else {
          piVar3 = (int *)0x0;
        }
      }
      FUN_0076632a(10,0x1d,s___crypto_cryptlib_c_00c7f674,0x147);
      if (piVar3 != (int *)0x0) {
        (*DAT_00a2f754)(piVar3[1],s___crypto_cryptlib_c_00c7f674,0x14b);
        FUN_0076374b(piVar3);
      }
    }
  }
  return;
}

