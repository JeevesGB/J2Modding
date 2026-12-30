// FUN_008f0b99 at 008f0b99

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_008f0b99(void)

{
  LONG LVar1;
  bool bVar2;
  
  while( true ) {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_00ab5578,1,0);
    if (LVar1 == 0) break;
    Sleep(10);
  }
  DAT_00ab557c = DAT_00ab557c + -1;
  bVar2 = DAT_00ab557c == 0;
  if (bVar2) {
    FUN_008f0b2b();
  }
  _DAT_00ab5578 = 0;
  return bVar2;
}

