// FUN_00809fc7 at 00809fc7

/* WARNING: Instruction at (ram,0x00809ffc) overlaps instruction at (ram,0x00809ff8)
    */

undefined4 FUN_00809fc7(void)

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

