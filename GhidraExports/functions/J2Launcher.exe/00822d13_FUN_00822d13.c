// FUN_00822d13 at 00822d13

/* WARNING: Instruction at (ram,0x00822d45) overlaps instruction at (ram,0x00822d41)
    */

void FUN_00822d13(void)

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

