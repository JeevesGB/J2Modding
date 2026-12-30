// FUN_00735753 at 00735753

/* WARNING: Instruction at (ram,0x00735780) overlaps instruction at (ram,0x0073577c)
    */

void FUN_00735753(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

