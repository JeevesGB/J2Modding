// FUN_005039fb at 005039fb

/* WARNING: Instruction at (ram,0x00503a6d) overlaps instruction at (ram,0x00503a69)
    */

ulonglong __fastcall FUN_005039fb(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,in_EAX) & 0xffffffffffffff04;
}

