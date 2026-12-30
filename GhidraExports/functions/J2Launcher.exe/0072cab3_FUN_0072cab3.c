// FUN_0072cab3 at 0072cab3

/* WARNING: Instruction at (ram,0x0072cadf) overlaps instruction at (ram,0x0072cadb)
    */

void FUN_0072cab3(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

