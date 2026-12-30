// FUN_008431a2 at 008431a2

/* WARNING: Instruction at (ram,0x008431ce) overlaps instruction at (ram,0x008431ca)
    */

void FUN_008431a2(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

