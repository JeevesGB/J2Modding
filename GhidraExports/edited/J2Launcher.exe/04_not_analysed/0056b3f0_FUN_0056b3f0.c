// FUN_0056b3f0 at 0056b3f0

/* WARNING: Instruction at (ram,0x0056b474) overlaps instruction at (ram,0x0056b471)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0056b4ec) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __fastcall FUN_0056b3f0(int param_1)

{
  byte bVar1;
  undefined4 in_EAX;
  uint unaff_EBX;
  int unaff_EBP;
  byte in_TF;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    if ((in_TF & 1) != 0) {
      param_1 = 0x7be;
    }
    bVar1 = (byte)param_1 & 0x1f;
    *(uint *)(unaff_EBP + 0x5800fdc1) =
         *(uint *)(unaff_EBP + 0x5800fdc1) << bVar1 | unaff_EBX >> 0x20 - bVar1;
    return in_EAX;
  }
  return in_EAX;
}

