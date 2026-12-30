// FUN_00817954 at 00817954

/* WARNING: Instruction at (ram,0x00817982) overlaps instruction at (ram,0x0081797e)
    */

void FUN_00817954(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

