// FUN_00752700 at 00752700

/* WARNING: Instruction at (ram,0x00752744) overlaps instruction at (ram,0x00752740)
    */

uint FUN_00752700(void)

{
  uint uVar1;
  
  uVar1 = FUN_00752711();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar1 & 0xe005d54;
}

