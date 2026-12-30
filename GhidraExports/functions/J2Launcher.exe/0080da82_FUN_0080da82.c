// FUN_0080da82 at 0080da82

/* WARNING: Instruction at (ram,0x0080daae) overlaps instruction at (ram,0x0080daaa)
    */

undefined4 FUN_0080da82(void)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

