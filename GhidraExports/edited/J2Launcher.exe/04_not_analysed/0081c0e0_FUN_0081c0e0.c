// FUN_0081c0e0 at 0081c0e0

/* WARNING: Instruction at (ram,0x0081c10a) overlaps instruction at (ram,0x0081c106)
    */

undefined4 FUN_0081c0e0(void)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

