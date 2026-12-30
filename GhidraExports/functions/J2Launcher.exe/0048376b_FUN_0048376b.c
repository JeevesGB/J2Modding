// FUN_0048376b at 0048376b

/* WARNING: Instruction at (ram,0x004837c8) overlaps instruction at (ram,0x004837c4)
    */

undefined8 __fastcall FUN_0048376b(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,in_EAX + 1);
}

