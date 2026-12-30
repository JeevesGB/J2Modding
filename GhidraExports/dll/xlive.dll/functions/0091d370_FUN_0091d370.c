// FUN_0091d370 at 0091d370

int FUN_0091d370(void)

{
  int iVar1;
  
  iVar1 = DAT_00a6a0bc;
  DAT_00a6a0bc = DAT_00a6a0bc + 1;
  if (DAT_00a6a0bc == 0) {
    DAT_00a6a0bc = 1;
  }
  return iVar1;
}

