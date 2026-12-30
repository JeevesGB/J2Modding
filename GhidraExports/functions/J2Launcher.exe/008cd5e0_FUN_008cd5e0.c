// FUN_008cd5e0 at 008cd5e0

/* WARNING: Instruction at (ram,0x008cd628) overlaps instruction at (ram,0x008cd627)
    */

undefined8 __fastcall FUN_008cd5e0(undefined4 param_1,undefined4 param_2)

{
  char unaff_BL;
  
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,*(undefined4 *)
                           (CONCAT22((short)((uint)param_1 >> 0x10),
                                     CONCAT11((char)((uint)param_1 >> 8) + unaff_BL,(char)param_1))
                           + 8));
}

