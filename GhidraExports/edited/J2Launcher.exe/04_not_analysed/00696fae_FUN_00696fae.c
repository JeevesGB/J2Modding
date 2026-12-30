// FUN_00696fae at 00696fae

/* WARNING: Instruction at (ram,0x00697005) overlaps instruction at (ram,0x00697003)
    */
/* WARNING: Removing unreachable block (ram,0x00697003) */
/* WARNING: Removing unreachable block (ram,0x00697009) */

undefined8 __fastcall FUN_00696fae(int param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined4 unaff_EBX;
  
  (&DAT_00696f68)[param_1] = (&DAT_00696f68)[param_1] | (byte)((uint)unaff_EBX >> 8);
  return CONCAT44(param_2,in_EAX);
}

