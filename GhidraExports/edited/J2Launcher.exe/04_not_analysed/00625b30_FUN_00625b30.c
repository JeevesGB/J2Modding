// FUN_00625b30 at 00625b30

/* WARNING: Instruction at (ram,0x00625bb7) overlaps instruction at (ram,0x00625bb3)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00625bbe) */
/* WARNING: Removing unreachable block (ram,0x00625b8d) */

undefined4 __fastcall FUN_00625b30(int param_1)

{
  undefined4 in_EAX;
  
  *(undefined1 *)(param_1 + 0x2d) = 0;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

