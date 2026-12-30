// FUN_00688a90 at 00688a90

/* WARNING: Instruction at (ram,0x00688a9b) overlaps instruction at (ram,0x00688a97)
    */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00688a90(byte param_1)

{
  byte in_AL;
  char cVar1;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int *unaff_retaddr;
  
  cVar1 = param_1 + in_AL;
  out(0,in_AL);
  unaff_retaddr[-1] =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(param_1,in_AL) * 0x800 | (uint)(in_IF & 1) * 0x200
       | (uint)(in_TF & 1) * 0x100 | (uint)(cVar1 < '\0') * 0x80 | (uint)(cVar1 == '\0') * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(cVar1) & 1U) == 0) * 4 |
       (uint)CARRY1(param_1,in_AL) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  *unaff_retaddr = *unaff_retaddr + 0xc5cc3;
  return;
}

