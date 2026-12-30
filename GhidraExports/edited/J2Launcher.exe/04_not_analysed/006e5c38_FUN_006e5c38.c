// FUN_006e5c38 at 006e5c38

/* WARNING: Instruction at (ram,0x006e5caf) overlaps instruction at (ram,0x006e5cab)
    */

undefined8 __fastcall FUN_006e5c38(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,in_EAX);
}

