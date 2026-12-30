// FUN_009b1297 at 009b1297

int FUN_009b1297(void)

{
  int iVar1;
  
  iVar1 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8d0);
  DAT_00abe8e8 = DAT_00abe8e8 + 1;
  if (DAT_00abe8e8 == 1) {
    iVar1 = FUN_009b1203();
    if (iVar1 < 0) {
      DAT_00abe8e8 = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8d0);
  return iVar1;
}

