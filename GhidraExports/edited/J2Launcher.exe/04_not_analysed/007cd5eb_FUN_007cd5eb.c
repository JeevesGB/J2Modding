// FUN_007cd5eb at 007cd5eb

/* WARNING: Instruction at (ram,0x007cd616) overlaps instruction at (ram,0x007cd612)
    */

undefined4 FUN_007cd5eb(void)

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

