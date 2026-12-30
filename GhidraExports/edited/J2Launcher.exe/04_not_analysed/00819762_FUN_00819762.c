// FUN_00819762 at 00819762

/* WARNING: Instruction at (ram,0x00819796) overlaps instruction at (ram,0x00819792)
    */

void FUN_00819762(void)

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

