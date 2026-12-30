// FUN_0080c0a4 at 0080c0a4

/* WARNING: Instruction at (ram,0x0080c0d7) overlaps instruction at (ram,0x0080c0d3)
    */

undefined4 FUN_0080c0a4(void)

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

