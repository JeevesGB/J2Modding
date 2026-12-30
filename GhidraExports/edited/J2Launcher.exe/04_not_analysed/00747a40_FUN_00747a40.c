// FUN_00747a40 at 00747a40

/* WARNING: Instruction at (ram,0x00747ab0) overlaps instruction at (ram,0x00747aac)
    */

undefined4 FUN_00747a40(void)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

