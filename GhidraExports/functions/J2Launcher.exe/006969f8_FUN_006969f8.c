// FUN_006969f8 at 006969f8

/* WARNING: Instruction at (ram,0x00696a24) overlaps instruction at (ram,0x00696a21)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00696a8b) */

ulonglong __fastcall FUN_006969f8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_EAX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_SS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  int unaff_retaddr;
  uint auStack_2c [5];
  int aiStack_18 [6];
  
  *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 0x14) = unaff_ESI;
  uVar2 = *(uint *)(unaff_EBP + -0x25748);
  uVar3 = *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 0x14);
  *(uint *)((int)aiStack_18 + unaff_retaddr + 0x14) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)uVar2 < 0) * 0x80 | (uint)(uVar2 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 0x10) = 0xf97;
  if (uVar2 != 0) {
    *(int *)((int)aiStack_18 + unaff_retaddr + 0x10) =
         *(int *)((int)aiStack_18 + unaff_retaddr + 0x10) + -0x7e96a59d;
    *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 0xc) = unaff_EDI;
    *(int *)((int)aiStack_18 + unaff_retaddr + 0x10) =
         *(int *)((int)aiStack_18 + unaff_retaddr + 0x10) + 0x7f0000c2;
    return CONCAT44(param_2,in_EAX);
  }
  *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 0xc) = 0x39c3d34a;
  *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 8) = 0x2003c;
  *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 4) = param_2;
  *(undefined4 *)((int)aiStack_18 + unaff_retaddr) = uVar3;
  *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 0xc) = 0x6969fc;
  piVar1 = (int *)((int)aiStack_18 + unaff_retaddr + 0xc);
  *piVar1 = *piVar1 + 4;
  *(undefined4 *)((int)auStack_2c + unaff_retaddr + 4) = in_EAX;
  *(undefined2 *)((int)auStack_2c + unaff_retaddr) = in_SS;
  *(uint *)((int)auStack_2c + unaff_retaddr) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40 |
       (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar4 = *(uint *)((int)auStack_2c + unaff_retaddr);
  uVar2 = *(uint *)((int)auStack_2c + unaff_retaddr + 4);
  if ((uVar4 & 0x40) == 0 && ((uVar4 & 0x800) != 0) == ((uVar4 & 0x80) != 0)) {
    return (ulonglong)uVar2;
  }
  *(int *)((int)aiStack_18 + unaff_retaddr + 0x10) =
       *(int *)((int)aiStack_18 + unaff_retaddr + 0x10) + -0x7896a930;
  *(int *)((int)aiStack_18 + unaff_retaddr + 0x10) =
       *(int *)((int)aiStack_18 + unaff_retaddr + 0x10) + 0x790004c2;
  *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 0xc) =
       *(undefined4 *)((int)aiStack_18 + unaff_retaddr + 0x14);
  return CONCAT44(*(undefined4 *)((int)aiStack_18 + unaff_retaddr + 4),uVar2);
}

