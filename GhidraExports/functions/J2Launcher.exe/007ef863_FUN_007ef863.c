// FUN_007ef863 at 007ef863

/* WARNING: Instruction at (ram,0x007ef8d9) overlaps instruction at (ram,0x007ef8d5)
    */

void FUN_007ef863(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

