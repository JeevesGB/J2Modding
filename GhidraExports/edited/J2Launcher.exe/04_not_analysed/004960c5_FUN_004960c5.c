// FUN_004960c5 at 004960c5

/* WARNING: Instruction at (ram,0x00496106) overlaps instruction at (ram,0x00496102)
    */

undefined1 FUN_004960c5(void)

{
  LOCK();
  UNLOCK();
  FUN_004960d5();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return 0xd2;
}

