// FUN_0061ffa0 at 0061ffa0

/* WARNING: Instruction at (ram,0x0061ffcb) overlaps instruction at (ram,0x0061ffc9)
    */

void FUN_0061ffa0(void)

{
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    do {
    } while ((undefined1 *)0x3 < &stack0x00000000);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return;
  }
  do {
  } while ((undefined1 *)0x3 < &stack0x00000000);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

