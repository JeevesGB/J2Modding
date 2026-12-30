// FUN_00548d3e at 00548d3e

/* WARNING: Instruction at (ram,0x00548d51) overlaps instruction at (ram,0x00548d4d)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00548d3e(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 in_EAX;
  int iVar3;
  int unaff_EBX;
  undefined1 *unaff_EDI;
  undefined2 in_CS;
  char in_CF;
  byte in_AF;
  byte in_TF;
  byte bVar4;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar5;
  
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),-in_CF);
  out(0xb8,0xd4);
  bVar4 = 0;
  *unaff_EDI = **(undefined1 **)(iVar3 + 1);
  *(undefined2 *)(iVar3 + 5) = in_CS;
  *(undefined4 *)(iVar3 + 1) = 0x548d74;
  uVar5 = func_0x5ebc905e();
  pbVar1 = (byte *)((int)uVar5 + 0x78d776b4 + unaff_EBX);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 >> 1;
  _DAT_d4bced5e =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar4 & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((char)*pbVar1 < '\0') * 0x80 | (uint)(*pbVar1 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10
       | (uint)((POPCOUNT(*pbVar1) & 1U) == 0) * 4 | (uint)(bVar2 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  pbVar1 = (byte *)((int)uVar5 + -0x7de9e7aa + unaff_EBX);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 >> 1;
  _DAT_bcfe5ea2 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar4 & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((char)*pbVar1 < '\0') * 0x80 | (uint)(*pbVar1 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10
       | (uint)((POPCOUNT(*pbVar1) & 1U) == 0) * 4 | (uint)(bVar2 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  return CONCAT44(CONCAT31((int3)(CONCAT22((short)((ulonglong)uVar5 >> 0x10),
                                           CONCAT11(0x60,(char)uVar5)) >> 8),(char)uVar5),
                  (int)((ulonglong)uVar5 >> 0x20));
}

