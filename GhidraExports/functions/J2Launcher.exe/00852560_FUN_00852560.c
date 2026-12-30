// FUN_00852560 at 00852560

/* WARNING: Instruction at (ram,0x008525ed) overlaps instruction at (ram,0x008525e9)
    */

undefined8 FUN_00852560(void)

{
  undefined4 extraout_EDX;
  
                    /* WARNING: Call to offcut address within same function */
  func_0x00852570();
  DAT_005d55ee = DAT_005d55ee + -0x12;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,&DAT_005d55ee);
}

