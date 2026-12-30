// FUN_0048ad15 at 0048ad15

/* WARNING: Instruction at (ram,0x0048ad30) overlaps instruction at (ram,0x0048ad2d)
    */

void __fastcall FUN_0048ad15(undefined4 param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte in_AL;
  int unaff_EBX;
  
  *(byte *)(unaff_EBX + 0x24748bf6) = *(byte *)(unaff_EBX + 0x24748bf6) & (byte)param_1;
  pbVar1 = (byte *)(CONCAT31((int3)((uint)unaff_EBX >> 8),
                             (char)unaff_EBX + (char)((uint)param_1 >> 8)) + -0x626fe33c);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + in_AL;
  if (CARRY1(bVar2,in_AL)) {
    return;
  }
  return;
}

