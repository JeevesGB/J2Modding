// FUN_00489380 at 00489380

/* WARNING: Instruction at (ram,0x004893f4) overlaps instruction at (ram,0x004893f0)
    */

undefined8 FUN_00489380(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte extraout_AH;
  undefined4 unaff_EBX;
  int unaff_EDI;
  
  FUN_004893bf(param_1,param_2,&param_3);
  *(byte *)(unaff_EDI + 0x5d) = *(byte *)(unaff_EDI + 0x5d) & extraout_AH;
  *param_1 = *param_1 + (char)((uint)unaff_EBX >> 8);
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
  return CONCAT44(param_1,param_3);
}

