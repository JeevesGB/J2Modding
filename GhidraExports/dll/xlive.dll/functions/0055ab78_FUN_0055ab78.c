// FUN_0055ab78 at 0055ab78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055ab78(void)

{
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  _DAT_00a71608 = __alldiv(local_c.dwLowDateTime,local_c.dwHighDateTime,&DAT_00989680,0);
  _DAT_00a71610 = GetTickCount();
  return;
}

