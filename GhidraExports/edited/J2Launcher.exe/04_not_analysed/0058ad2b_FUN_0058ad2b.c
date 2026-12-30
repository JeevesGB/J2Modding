// FUN_0058ad2b at 0058ad2b

/* WARNING: Instruction at (ram,0x0058ad5f) overlaps instruction at (ram,0x0058ad5e)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0058ad59) */
/* WARNING: Removing unreachable block (ram,0x0058ad5f) */
/* WARNING: Removing unreachable block (ram,0x0058ad60) */
/* WARNING: Removing unreachable block (ram,0x0058ad62) */

void __fastcall FUN_0058ad2b(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBP;
  
  *unaff_EBP = param_2;
  LOCK();
  *unaff_EBP = unaff_EBP[1];
  UNLOCK();
  unaff_EBP[1] = 0x650004c2;
  return;
}

