// FUN_007030d2 at 007030d2

/* WARNING: Instruction at (ram,0x007030ff) overlaps instruction at (ram,0x007030fb)
    */

void FUN_007030d2(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

