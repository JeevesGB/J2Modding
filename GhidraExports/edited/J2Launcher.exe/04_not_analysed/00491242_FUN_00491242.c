// FUN_00491242 at 00491242

/* WARNING: Instruction at (ram,0x00491277) overlaps instruction at (ram,0x00491273)
    */

undefined4 FUN_00491242(void)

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
  LOCK();
  UNLOCK();
  return in_EAX;
}

