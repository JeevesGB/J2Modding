// FUN_00716fa2 at 00716fa2

/* WARNING: Instruction at (ram,0x00717030) overlaps instruction at (ram,0x0071702c)
    */

void FUN_00716fa2(void)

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

