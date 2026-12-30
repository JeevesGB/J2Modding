// FUN_0046d1ae at 0046d1ae

undefined4 FUN_0046d1ae(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_ESI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  if (DAT_009dfe6c != 0) {
    local_38 = 0;
    local_44 = PTR_DAT_00a0f9f0;
    local_40 = 0x92dc391a;
    local_3c = param_1;
    uVar1 = thunk_FUN_00df5014(&local_44);
    return uVar1;
  }
  (*DAT_009dfe68)(param_1,(uint)(in_NT & 1) * 0x4000 |
                          (uint)SBORROW4((int)&stack0xfffffffc,0x40) * 0x800 |
                          (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                          (uint)((int)&local_44 < 0) * 0x80 |
                          (uint)(&stack0x00000000 == (undefined1 *)0x44) * 0x40 |
                          (uint)(in_AF & 1) * 0x10 |
                          (uint)((POPCOUNT((uint)&local_44 & 0xff) & 1U) == 0) * 4 |
                          (uint)(&stack0xfffffffc < (undefined1 *)0x40) |
                          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  return *(undefined4 *)(unaff_ESI + 8);
}

