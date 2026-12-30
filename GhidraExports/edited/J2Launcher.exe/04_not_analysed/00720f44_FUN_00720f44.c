// FUN_00720f44 at 00720f44

/* WARNING: Instruction at (ram,0x00720f77) overlaps instruction at (ram,0x00720f73)
    */

undefined4 FUN_00720f44(void)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

