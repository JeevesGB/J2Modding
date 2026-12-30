// FUN_00696a80 at 00696a80

/* WARNING: Instruction at (ram,0x00696a8d) overlaps instruction at (ram,0x00696a8b)
    */
/* WARNING: Removing unreachable block (ram,0x00696a8b) */

undefined8 __fastcall FUN_00696a80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint unaff_retaddr;
  undefined4 in_stack_00000018;
  
  if ((unaff_retaddr & 0x40) == 0 && ((unaff_retaddr & 0x800) != 0) == ((unaff_retaddr & 0x80) != 0)
     ) {
    return CONCAT44(param_2,param_3);
  }
  return CONCAT44(in_stack_00000018,param_3);
}

