// FUN_0074882f at 0074882f

/* WARNING: Instruction at (ram,0x007488a3) overlaps instruction at (ram,0x0074889f)
    */

void FUN_0074882f(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

