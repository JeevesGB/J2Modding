// FUN_008512c0 at 008512c0

/* WARNING: Instruction at (ram,0x00851367) overlaps instruction at (ram,0x00851363)
    */

undefined8 FUN_008512c0(undefined4 param_1)

{
  undefined4 extraout_EDX;
  
  FUN_00850ed0();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,param_1);
}

