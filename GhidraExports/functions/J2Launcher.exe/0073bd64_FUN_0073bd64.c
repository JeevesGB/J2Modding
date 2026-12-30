// FUN_0073bd64 at 0073bd64

/* WARNING: Instruction at (ram,0x0073bdd7) overlaps instruction at (ram,0x0073bdd3)
    */

void FUN_0073bd64(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

