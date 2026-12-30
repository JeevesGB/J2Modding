// FUN_007ed593 at 007ed593

/* WARNING: Instruction at (ram,0x007ed60d) overlaps instruction at (ram,0x007ed609)
    */

void FUN_007ed593(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

