// FUN_004e3b50 at 004e3b50

uint FUN_004e3b50(void)

{
  int iVar1;
  uint local_10;
  uint local_c;
  byte local_5;
  
  local_5 = 0;
  local_c = 0x3f;
  local_10 = 0xff;
  iVar1 = FUN_004e3436(&local_5);
  if ((-1 < iVar1) && ((local_5 & 0x80) != 0)) {
    FUN_004e3456(&local_10);
    FUN_004e3476(&local_c);
  }
  return (local_c & 0xffff) << 8 | local_10;
}

