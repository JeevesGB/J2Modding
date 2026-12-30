// FUN_00791de1 at 00791de1

/* WARNING: Instruction at (ram,0x00791e0c) overlaps instruction at (ram,0x00791e08)
    */

void FUN_00791de1(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

