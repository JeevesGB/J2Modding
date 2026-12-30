// FUN_009c3cb9 at 009c3cb9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_009c3cb9(void)

{
  int iVar1;
  
  iVar1 = FUN_0094552b(u_AsyncTaskManager0_00a6b198);
  if (iVar1 != 0) {
    _DAT_00abe95c = _DAT_00abe95c + 1;
    return 0;
  }
  iVar1 = FUN_009c3c67();
  if (-1 < iVar1) {
    _DAT_00abe95c = 1;
  }
  return iVar1;
}

