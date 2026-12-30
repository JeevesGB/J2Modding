// FUN_00625a80 at 00625a80

/* WARNING: Instruction at (ram,0x00625aeb) overlaps instruction at (ram,0x00625aea)
    */
/* WARNING: Removing unreachable block (ram,0x00625ae7) */
/* WARNING: Removing unreachable block (ram,0x00625aed) */
/* WARNING: Removing unreachable block (ram,0x00625aeb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00625a80(int param_1)

{
  byte bVar1;
  uint unaff_EBX;
  byte in_TF;
  
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  bVar1 = (byte)param_1 & 0x1f;
  _DAT_866710d6 = _DAT_866710d6 << bVar1 | unaff_EBX >> 0x20 - bVar1;
  LOCK();
  UNLOCK();
  return param_1 + 0x2c;
}

