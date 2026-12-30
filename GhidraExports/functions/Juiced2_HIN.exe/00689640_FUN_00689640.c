// FUN_00689640 at 00689640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689640(void)

{
  int *extraout_ECX;
  
  EnterCriticalSection(DAT_007c7774);
  FUN_005cf250(&DAT_007c7764);
  FUN_005cf250(&DAT_007c7764);
  if (DAT_007c7764 != 0) {
    FUN_0056e3b0(DAT_007c7764);
  }
  _DAT_007c7768 = 0;
  DAT_007c7764 = 0;
  _DAT_007c776c = 0;
  LeaveCriticalSection(DAT_007c7774);
  FUN_00690360(extraout_ECX);
  DAT_00768810 = 1;
  return;
}

