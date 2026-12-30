// FUN_00580470 at 00580470

/* WARNING: Instruction at (ram,0x0058053a) overlaps instruction at (ram,0x00580537)
    */
/* WARNING: Removing unreachable block (ram,0x00580518) */
/* WARNING: Removing unreachable block (ram,0x0058058a) */

ulonglong __fastcall FUN_00580470(byte param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  uint in_EAX;
  int unaff_EBP;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  if ((in_TF & 1) != 0) {
    param_1 = 0xbe;
  }
  *(uint *)(unaff_EBP + 0x64805890) =
       *(uint *)(unaff_EBP + 0x64805890) << (param_1 & 0x1f) |
       ((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
        (uint)((int)param_3 < 0) * 0x80 | (uint)(param_3 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
        (uint)((POPCOUNT(param_3 & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
        (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000)
       >> 0x20 - (param_1 & 0x1f);
  pcVar1 = (char *)((in_EAX & 0xffffff10) + 0x14245c8b);
  *pcVar1 = *pcVar1 + '\x01';
  if ((param_3 == 0) == 0) {
    return CONCAT44(param_2,in_EAX) & 0xffffffffffffff10;
  }
  return CONCAT44(param_2,in_EAX) & 0xffffffffffffff10;
}

