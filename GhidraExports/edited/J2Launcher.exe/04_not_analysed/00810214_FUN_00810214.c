// FUN_00810214 at 00810214

/* WARNING: Instruction at (ram,0x0081024b) overlaps instruction at (ram,0x00810247)
    */

void FUN_00810214(void)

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

