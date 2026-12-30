// FUN_00815dc0 at 00815dc0

/* WARNING: Instruction at (ram,0x00815dfa) overlaps instruction at (ram,0x00815df6)
    */

void FUN_00815dc0(void)

{
  int extraout_ECX;
  char *unaff_EBP;
  char in_CF;
  
  FUN_00815dd2();
  if (extraout_ECX == 1) {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return;
  }
  *unaff_EBP = (*unaff_EBP + '5') - in_CF;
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

