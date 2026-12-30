// FUN_005a528a at 005a528a

/* WARNING: Instruction at (ram,0x005a52bc) overlaps instruction at (ram,0x005a52b8)
    */

void FUN_005a528a(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

