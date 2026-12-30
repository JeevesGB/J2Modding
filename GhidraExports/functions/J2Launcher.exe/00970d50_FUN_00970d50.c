// FUN_00970d50 at 00970d50

/* WARNING: Instruction at (ram,0x00970deb) overlaps instruction at (ram,0x00970de8)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00971034) */
/* WARNING: Removing unreachable block (ram,0x00970e41) */
/* WARNING: Removing unreachable block (ram,0x009710bc) */
/* WARNING: Removing unreachable block (ram,0x009710d1) */
/* WARNING: Removing unreachable block (ram,0x00971064) */
/* WARNING: Removing unreachable block (ram,0x009710b0) */
/* WARNING: Removing unreachable block (ram,0x009710b5) */
/* WARNING: Removing unreachable block (ram,0x009710d7) */

longlong __fastcall FUN_00970d50(int param_1,uint param_2)

{
  byte in_AF;
  bool in_SF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  if (!in_SF) {
    return CONCAT44(param_2,(uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                            (uint)(in_TF & 1) * 0x100 | 0x80 | (uint)(in_AF & 1) * 0x10 | 4 |
                            (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                            (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  }
  if (*(int *)(param_1 + 4) != 0) {
    return CONCAT44(param_2,*(int *)(param_1 + 4));
  }
  return (ulonglong)param_2 << 0x20;
}

