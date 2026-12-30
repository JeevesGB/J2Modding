// FUN_00802ff1 at 00802ff1

/* WARNING: Instruction at (ram,0x00803023) overlaps instruction at (ram,0x0080301f)
    */

void FUN_00802ff1(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

