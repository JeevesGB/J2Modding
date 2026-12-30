// FUN_00809d40 at 00809d40

/* WARNING: Instruction at (ram,0x00809d6f) overlaps instruction at (ram,0x00809d6b)
    */

void FUN_00809d40(void)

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

