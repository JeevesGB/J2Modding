// FUN_00543563 at 00543563

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00543563(void)

{
  DWORD DVar1;
  bool bVar2;
  
  bVar2 = true;
  if (DAT_00a6f760 != 1) {
    DVar1 = GetTickCount();
    bVar2 = DVar1 - _DAT_00a6f764 < 3000;
  }
  return bVar2;
}

