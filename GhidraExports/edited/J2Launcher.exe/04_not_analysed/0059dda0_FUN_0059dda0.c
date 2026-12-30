// FUN_0059dda0 at 0059dda0

/* WARNING: Instruction at (ram,0x0059ddd3) overlaps instruction at (ram,0x0059ddd1)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x0059de07) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059dda0(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint unaff_EBX;
  int unaff_EBP;
  
  iVar3 = _DAT_0059dd70;
  bVar4 = (byte)_DAT_0059dd70;
  bVar2 = bVar4 & 0x1f;
  *(uint *)(unaff_EBP + 0x244c8958) =
       *(uint *)(unaff_EBP + 0x244c8958) << bVar2 | unaff_EBX >> 0x20 - bVar2;
  *(byte *)(iVar3 + 0x33142444) = *(byte *)(iVar3 + 0x33142444) | bVar4;
  pbVar1 = (byte *)(unaff_EBX + 0x8b14244c);
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
  FUN_0059d8d0();
  return;
}

