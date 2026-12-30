// FUN_00408def at 00408def

undefined4 FUN_00408def(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x41c);
  DAT_007a0d7c = 0;
  if (iVar1 < 1) {
    return 0;
  }
  if (iVar1 < 4) {
    return 1;
  }
  if (8 < iVar1) {
    if (iVar1 < 0xb) {
      DAT_007a0d7c = 0;
      return 3;
    }
    if (iVar1 != 0xb) {
      DAT_007a0d7c = 0;
      return 0;
    }
  }
  DAT_007a0d7c = 1;
  return 2;
}

