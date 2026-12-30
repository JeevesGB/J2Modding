// FUN_00815dd2 at 00815dd2

/* WARNING: Instruction at (ram,0x00815dfa) overlaps instruction at (ram,0x00815df6)
    */

void FUN_00815dd2(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

