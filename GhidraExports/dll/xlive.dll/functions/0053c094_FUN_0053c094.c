// FUN_0053c094 at 0053c094

bool FUN_0053c094(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0053bd87(param_1);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = ((&DAT_00a6f084)[param_1 * 0x68] & 0x20000000) != 0;
  }
  return bVar2;
}

