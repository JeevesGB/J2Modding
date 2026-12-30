// FUN_00cf83fa at 00cf83fa

/* WARNING: Removing unreachable block (ram,0x00cf84ab) */
/* WARNING: Removing unreachable block (ram,0x00cf84af) */
/* WARNING: Removing unreachable block (ram,0x00cf84b3) */
/* WARNING: Removing unreachable block (ram,0x00cf84b7) */
/* WARNING: Removing unreachable block (ram,0x00cf84c0) */
/* WARNING: Removing unreachable block (ram,0x00cf84c6) */
/* WARNING: Removing unreachable block (ram,0x00cf84d0) */
/* WARNING: Removing unreachable block (ram,0x00cf84d9) */
/* WARNING: Removing unreachable block (ram,0x00cf84df) */
/* WARNING: Removing unreachable block (ram,0x00403329) */
/* WARNING: Removing unreachable block (ram,0x00cf84eb) */
/* WARNING: Removing unreachable block (ram,0x00cf84f4) */
/* WARNING: Removing unreachable block (ram,0x00cf84f6) */
/* WARNING: Removing unreachable block (ram,0x00cf84ff) */
/* WARNING: Removing unreachable block (ram,0x00cf84fd) */
/* WARNING: Removing unreachable block (ram,0x00cf8504) */
/* WARNING: Removing unreachable block (ram,0x00cf8509) */
/* WARNING: Removing unreachable block (ram,0x00cf850e) */
/* WARNING: Removing unreachable block (ram,0x00cf8514) */
/* WARNING: Removing unreachable block (ram,0x00cf8520) */
/* WARNING: Removing unreachable block (ram,0x00cf851c) */
/* WARNING: Removing unreachable block (ram,0x00cf852d) */
/* WARNING: Removing unreachable block (ram,0x00cf852f) */
/* WARNING: Removing unreachable block (ram,0x00cf8533) */
/* WARNING: Removing unreachable block (ram,0x00cf8538) */
/* WARNING: Removing unreachable block (ram,0x00cf853c) */
/* WARNING: Removing unreachable block (ram,0x00cf8542) */
/* WARNING: Removing unreachable block (ram,0x00cf8545) */
/* WARNING: Removing unreachable block (ram,0x00cf854b) */
/* WARNING: Removing unreachable block (ram,0x00cf8551) */
/* WARNING: Removing unreachable block (ram,0x00cf8555) */
/* WARNING: Removing unreachable block (ram,0x00cf85bf) */
/* WARNING: Removing unreachable block (ram,0x00cf85c3) */
/* WARNING: Removing unreachable block (ram,0x00cf85ca) */
/* WARNING: Removing unreachable block (ram,0x00cf8559) */
/* WARNING: Removing unreachable block (ram,0x00cf855d) */
/* WARNING: Removing unreachable block (ram,0x00cf8565) */
/* WARNING: Removing unreachable block (ram,0x00cf8591) */
/* WARNING: Removing unreachable block (ram,0x00cf85b9) */
/* WARNING: Removing unreachable block (ram,0x00cf84ca) */
/* WARNING: Removing unreachable block (ram,0x00cf85d4) */
/* WARNING: Removing unreachable block (ram,0x004082dd) */
/* WARNING: Removing unreachable block (ram,0x00cf85e6) */
/* WARNING: Removing unreachable block (ram,0x00cf85ef) */
/* WARNING: Removing unreachable block (ram,0x00cf85f2) */

void __fastcall
FUN_00cf83fa(undefined4 param_1,char *param_2,undefined4 *param_3,char *param_4,undefined4 *param_5)

{
  char *extraout_EDX;
  int *unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint auStack_18 [2];
  
  *unaff_EDI = 0;
  *param_5 = 1;
  if (param_3 != (undefined4 *)0x0) {
    auStack_18[1] = 0;
    auStack_18[0] =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
         (uint)((int)param_3 < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
         (uint)((POPCOUNT((uint)param_3 & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
         (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    FUN_004517b0(&DAT_00cf58a9,auStack_18);
    *param_3 = extraout_EDX;
    param_4 = extraout_EDX;
  }
  for (; *param_2 == '\"'; param_2 = param_2 + 1) {
  }
  *unaff_EDI = *unaff_EDI + 1;
  if (param_4 != (char *)0x0) {
    *param_4 = *param_2;
  }
  return;
}

