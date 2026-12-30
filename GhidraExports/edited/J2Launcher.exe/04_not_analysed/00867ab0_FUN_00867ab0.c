// FUN_00867ab0 at 00867ab0

/* WARNING: Instruction at (ram,0x00867b55) overlaps instruction at (ram,0x00867b51)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00867b38) */
/* WARNING: Removing unreachable block (ram,0x00867b65) */
/* WARNING: Removing unreachable block (ram,0x00867bc2) */
/* WARNING: Removing unreachable block (ram,0x00867b79) */
/* WARNING: Removing unreachable block (ram,0x00867b81) */
/* WARNING: Removing unreachable block (ram,0x00867b02) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00867ab0(void)

{
  uint uVar1;
  char unaff_BL;
  int unaff_ESI;
  undefined4 unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
                    /* WARNING: Call to offcut address within same function */
  _DAT_ff000000 = func_0x00867ac3();
  *(char *)(unaff_ESI + 0x2404811c) = *(char *)(unaff_ESI + 0x2404811c) + unaff_BL;
  _DAT_4f68baa0 = _DAT_ff000000 ^ 0x24;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  _DAT_4f68baa4 = 0x20047;
  _DAT_4f68baa8 = &DAT_00867a94;
  _DAT_4f68ba88 = 0x31b4;
  _DAT_4f68ba84 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_4f68baac = (char *)(*(uint *)(_DAT_4f68bab0 + -0xa0) + 0x31b4);
  uVar1 = _DAT_4f68baa0;
  _DAT_4f68ba9c = unaff_EDI;
  *_DAT_4f68baac =
       *_DAT_4f68baac + (char)_DAT_4f68baa0 + (0xffffce4b < *(uint *)(_DAT_4f68bab0 + -0xa0));
  LOCK();
  UNLOCK();
  _DAT_4f68bab0 = 0xd10004c2;
  return uVar1;
}

