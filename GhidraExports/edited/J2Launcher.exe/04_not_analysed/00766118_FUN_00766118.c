// FUN_00766118 at 00766118

int FUN_00766118(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = -1 - param_1;
  }
  FUN_0076632a(9,0x1d,s___crypto_cryptlib_c_00c7f674,0x156);
  if (DAT_00a2f73c != 0) {
    iVar2 = FUN_00765e7c(DAT_00a2f73c);
    if (iVar1 < iVar2) {
      piVar3 = (int *)FUN_00765e8b(DAT_00a2f73c,iVar1);
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar3 + 1;
      }
    }
  }
  FUN_0076632a(10,0x1d,s___crypto_cryptlib_c_00c7f674,0x15d);
  if (piVar3 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = piVar3[1];
  }
  return iVar1;
}

