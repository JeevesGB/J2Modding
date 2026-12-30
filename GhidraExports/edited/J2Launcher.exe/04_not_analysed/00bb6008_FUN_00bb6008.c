// FUN_00bb6008 at 00bb6008

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb6008(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_29 [32];
  undefined1 *local_9;
  
  local_9 = auStack_29;
  iVar5 = CONCAT22((short)((uint)param_1 >> 0x10),(ushort)(byte)param_1);
  *(undefined4 *)(iVar5 + -4) = 0xbb6030;
  iVar2 = FUN_00bacad8();
  iVar6 = *(int *)(iVar2 + 0xbf);
  iVar3 = iVar2 + -4;
  if ((iVar6 != _DAT_0000c420) && ((_DAT_0000c962 & *(uint *)(iVar2 + 0xc4)) == 0)) {
    *(undefined4 *)(iVar5 + -4) = 0xbb605d;
    iVar3 = FUN_00bb3178();
    iVar3 = iVar3 + -1;
    iVar6 = iVar3;
  }
  if ((iVar3 != 2) && ((_DAT_0000c93e & *(uint *)(iVar2 + 0xc5)) == 0)) {
    *(undefined4 *)(iVar5 + -4) = 0xbb6081;
    FUN_00bb3438();
  }
  uVar4 = *(uint *)(iVar2 + 0xc5);
  if ((uVar4 & 2) == 0) {
    *(uint *)(iVar2 + 0xc5) = CONCAT22((short)(uVar4 >> 0x10),CONCAT11(1,(byte)uVar4 | 2));
  }
  uVar4 = *(int *)(iVar6 + 0x140) - 1;
  uVar1 = *(ushort *)(uVar4 + (uVar4 >> 8 & 0xff) * 2);
  if ((uVar1 & 0x8000) != 0) {
    *(uint *)(iVar2 + 0xc5) = *(uint *)(iVar2 + 0xc5) & 0xfffffffd;
  }
  return (uVar1 & 0x8000) - 2;
}

