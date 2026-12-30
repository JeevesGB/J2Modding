// FUN_00807822 at 00807822

/* WARNING: Instruction at (ram,0x00807851) overlaps instruction at (ram,0x0080784d)
    */

void FUN_00807822(void)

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

