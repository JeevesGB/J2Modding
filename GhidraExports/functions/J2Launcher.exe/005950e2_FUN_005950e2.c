// FUN_005950e2 at 005950e2

/* WARNING: Instruction at (ram,0x00595157) overlaps instruction at (ram,0x00595153)
    */

void FUN_005950e2(void)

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

