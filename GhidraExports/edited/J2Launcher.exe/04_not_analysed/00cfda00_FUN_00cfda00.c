// FUN_00cfda00 at 00cfda00

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00cfda00(undefined4 *param_1)

{
  byte bVar1;
  char *pcVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  byte in_AF;
  bool bVar3;
  bool bVar4;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *in_stack_00000018;
  
  pcVar2 = (char *)thunk_FUN_00df5014(0xcfda0a);
  *(byte *)(unaff_ESI + 0x6b2800cf) =
       *(byte *)(unaff_ESI + 0x6b2800cf) | (byte)((uint)unaff_EBX >> 8);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *in_stack_00000018 = *in_stack_00000018 + (char)in_stack_00000018;
  bVar4 = DAT_00000000 < '\0';
  bVar3 = DAT_00000000 == '\0';
  bVar1 = POPCOUNT(DAT_00000000);
  *param_1 = &LAB_00cfda3a;
  param_1[-1] = 0x401cdf;
  param_1[-2] = &DAT_0054ba04;
  param_1[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)bVar4 * 0x80 | (uint)bVar3 * 0x40 | (uint)(in_AF & 1) * 0x10 |
                (uint)((bVar1 & 1) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  param_1[-2] = param_1[-2] + -0x9ac4;
  return;
}

