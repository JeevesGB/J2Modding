// FUN_00857a33 at 00857a33

/* WARNING: Instruction at (ram,0x00857a67) overlaps instruction at (ram,0x00857a63)
    */

void FUN_00857a33(void)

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

