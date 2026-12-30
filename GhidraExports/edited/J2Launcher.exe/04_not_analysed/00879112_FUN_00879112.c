// FUN_00879112 at 00879112

/* WARNING: Instruction at (ram,0x0087918e) overlaps instruction at (ram,0x0087918a)
    */

undefined8 __fastcall FUN_00879112(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,in_EAX);
}

