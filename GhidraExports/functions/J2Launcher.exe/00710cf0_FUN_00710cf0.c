// FUN_00710cf0 at 00710cf0

/* WARNING: Instruction at (ram,0x00710d7f) overlaps instruction at (ram,0x00710d7b)
    */

char FUN_00710cf0(void)

{
  uint uVar1;
  int extraout_ECX;
  char extraout_DL;
  
  uVar1 = FUN_00710d02();
  if (extraout_ECX != 1 && (uVar1 & 0x4000) != 0) {
    uVar1 = (uint)(byte)(((char)uVar1 + -0x24) - ((uVar1 & 0x100) != 0));
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (char)uVar1 + extraout_DL;
}

