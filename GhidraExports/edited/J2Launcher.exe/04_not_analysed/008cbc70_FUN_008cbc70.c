// FUN_008cbc70 at 008cbc70

/* WARNING: Instruction at (ram,0x008cbd59) overlaps instruction at (ram,0x008cbd55)
    */
/* WARNING: Removing unreachable block (ram,0x008cbcee) */
/* WARNING: Removing unreachable block (ram,0x008cbdb5) */
/* WARNING: Removing unreachable block (ram,0x008cbdd5) */
/* WARNING: Removing unreachable block (ram,0x008cbddd) */
/* WARNING: Removing unreachable block (ram,0x008cbddc) */
/* WARNING: Removing unreachable block (ram,0x008cbd5f) */
/* WARNING: Removing unreachable block (ram,0x008cbdab) */
/* WARNING: Removing unreachable block (ram,0x008cbdb1) */

undefined4 __fastcall FUN_008cbc70(undefined4 param_1)

{
  byte bVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBP;
  byte in_TF;
  undefined4 local_20;
  
  uVar2 = DAT_008cbc40;
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  bVar1 = (byte)param_1 & 0x1f;
  *(uint *)(unaff_EBP + -0x2c157ea8) =
       *(uint *)(unaff_EBP + -0x2c157ea8) << bVar1 | DAT_008cbc40 >> 0x20 - bVar1;
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  if ((in_EAX | 0xed870000) != 0) {
    *(byte *)(uVar2 + 0x24648dce) = *(byte *)(uVar2 + 0x24648dce) | (byte)param_1;
  }
  uVar2 = FUN_00616b60(param_1);
  FUN_006167c0(param_1,uVar2 ^ local_20);
  uVar3 = FUN_00616b60(param_1);
  return uVar3;
}

