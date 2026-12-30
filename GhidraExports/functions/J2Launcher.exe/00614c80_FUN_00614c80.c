// FUN_00614c80 at 00614c80

/* WARNING: Instruction at (ram,0x00614cb1) overlaps instruction at (ram,0x00614cae)
    */
/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_00614c80(byte param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint unaff_EBX;
  int unaff_EBP;
  byte in_CF;
  bool in_ZF;
  uint unaff_retaddr;
  
  if (in_ZF) {
    in_CF = (unaff_retaddr & 1) != 0;
  }
  puVar1 = (uint *)(unaff_EBP + 0x98d5890);
  bVar5 = param_1 & 0x1f;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 << bVar5 | unaff_EBX >> 0x20 - bVar5;
  bVar4 = (param_1 & 0x1f) != 0;
  bVar3 = (param_1 & 0x1f) != 0;
  if (!(bool)(!bVar4 & in_CF | (bVar4 && (int)(uVar2 << bVar5 - 1) < 0)) &&
      ((bVar3 || (!in_ZF || (unaff_retaddr & 0x40) == 0)) && (!bVar3 || *puVar1 != 0))) {
    (*(code *)0x0)();
    return;
  }
  return;
}

