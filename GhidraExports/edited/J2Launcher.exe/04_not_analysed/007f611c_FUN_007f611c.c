// FUN_007f611c at 007f611c

/* WARNING: Instruction at (ram,0x007f6150) overlaps instruction at (ram,0x007f614c)
    */

void FUN_007f611c(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

