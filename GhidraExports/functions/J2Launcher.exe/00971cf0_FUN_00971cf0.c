// FUN_00971cf0 at 00971cf0

/* WARNING: Instruction at (ram,0x00971d5f) overlaps instruction at (ram,0x00971d5c)
    */
/* WARNING: Removing unreachable block (ram,0x00971dad) */

undefined8 __fastcall FUN_00971cf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  byte in_CF;
  byte in_ZF;
  
  if ((in_CF & 1) == 0 && (in_ZF & 1) == 0) {
    return CONCAT44(param_2,in_EAX);
  }
  return CONCAT44(param_2,in_EAX);
}

