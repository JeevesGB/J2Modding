// FUN_0048a5ed at 0048a5ed

/* WARNING: Instruction at (ram,0x0048a618) overlaps instruction at (ram,0x0048a615)
    */
/* WARNING: Removing unreachable block (ram,0x0048a67e) */
/* WARNING: Removing unreachable block (ram,0x0048a686) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_0048a5ed(int param_1,undefined4 param_2)

{
  int in_EAX;
  int unaff_ESI;
  
  if (*(int *)(param_1 + 0x1163b + in_EAX) != unaff_ESI) {
    return CONCAT44(param_2,in_EAX);
  }
  return CONCAT44(param_2,_DAT_0048a5ec);
}

