// FUN_004893bf at 004893bf

/* WARNING: Instruction at (ram,0x004893f4) overlaps instruction at (ram,0x004893f0)
    */

void FUN_004893bf(void)

{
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
  return;
}

