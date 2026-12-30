// FUN_00688cb8 at 00688cb8

/* WARNING: Instruction at (ram,0x00688cbd) overlaps instruction at (ram,0x00688cbb)
    */

void FUN_00688cb8(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

