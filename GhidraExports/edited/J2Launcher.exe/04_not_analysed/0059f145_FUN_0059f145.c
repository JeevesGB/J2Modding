// FUN_0059f145 at 0059f145

/* WARNING: Instruction at (ram,0x0059f182) overlaps instruction at (ram,0x0059f17f)
    */
/* WARNING: Removing unreachable block (ram,0x0059f15e) */

undefined8 __fastcall FUN_0059f145(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  byte in_CF;
  byte in_ZF;
  
  if ((in_CF & 1) != 0 || (in_ZF & 1) != 0) {
    return CONCAT44(param_2,in_EAX);
  }
  return CONCAT44(param_2,in_EAX);
}

