// FUN_00710d02 at 00710d02

/* WARNING: Instruction at (ram,0x00710d7f) overlaps instruction at (ram,0x00710d7b)
    */

void FUN_00710d02(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

