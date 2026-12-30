// FUN_004960d5 at 004960d5

/* WARNING: Instruction at (ram,0x00496106) overlaps instruction at (ram,0x00496102)
    */

void FUN_004960d5(void)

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

