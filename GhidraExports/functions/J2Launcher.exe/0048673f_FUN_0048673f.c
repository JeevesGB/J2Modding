// FUN_0048673f at 0048673f

/* WARNING: Instruction at (ram,0x004867b5) overlaps instruction at (ram,0x004867b1)
    */

undefined4 FUN_0048673f(void)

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

