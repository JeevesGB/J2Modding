// FUN_00bb5f08 at 00bb5f08

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb5f08(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined1 auStack_49 [56];
  undefined1 local_11;
  undefined1 *local_9;
  
  local_9 = auStack_49;
  local_11 = 0;
  if (&stack0x00000000 == (undefined1 *)0x48) {
    *(undefined4 *)(param_1 + 0x58) = unaff_EBP;
    *(undefined4 *)(param_1 + -4) = 0xbb5f3a;
    iVar2 = FUN_00bacad8();
    iVar6 = *(int *)(iVar2 + 0xbf);
    iVar3 = iVar2 + -3;
    iVar4 = iVar2 + -4;
    if ((iVar6 != _DAT_0000c516) && ((_DAT_0000ca58 & *(uint *)(iVar2 + 0xc4)) == 0)) {
      *(undefined4 *)(param_1 + -4) = 0xbb5f67;
      iVar4 = FUN_00bb3178();
      iVar4 = iVar4 + -1;
      iVar6 = iVar4;
    }
    if ((iVar4 != 2) && ((_DAT_0000ca34 & *(uint *)(iVar2 + 0xc5)) == 0)) {
      *(undefined4 *)(param_1 + -4) = 0xbb5f8b;
      FUN_00bb3438();
    }
    if ((*(uint *)(iVar2 + 0xc5) & 2) == 0) {
      iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(1,(char)iVar3));
      *(uint *)(iVar3 + 200) = *(uint *)(iVar2 + 0xc5) | 2;
    }
  }
  else {
    *(int *)(param_1 + 0x20) = *param_2 + -2;
    *(int *)(param_1 + 0x28) = param_2[2] + -1;
    iVar3 = *(int *)(param_1 + 0x30);
    iVar6 = *(int *)(param_1 + 0x20);
  }
  uVar5 = *(int *)(iVar6 + 0x140) - 1;
  uVar1 = *(ushort *)(uVar5 + (uVar5 >> 8 & 0xff) * 2);
  if ((uVar1 & 0x8000) != 0) {
    *(uint *)(iVar3 + 200) = *(uint *)(iVar3 + 200) & 0xfffffffd;
  }
  return (uVar1 & 0x8000) - 2;
}

