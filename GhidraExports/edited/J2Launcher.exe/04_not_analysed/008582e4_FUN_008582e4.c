// FUN_008582e4 at 008582e4

/* WARNING: Instruction at (ram,0x00858319) overlaps instruction at (ram,0x00858315)
    */

void FUN_008582e4(void)

{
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
  return;
}

