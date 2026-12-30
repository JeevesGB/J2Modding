// FUN_009928b4 at 009928b4

int __fastcall FUN_009928b4(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 4) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x7c) == 3) {
    if ((uVar1 & 0x10) != 0) {
      iVar3 = FUN_009915c4(1,0,1);
      iVar4 = FUN_009915c4(0,1,0);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (iVar4 < 0) {
        return iVar4;
      }
      return iVar3;
    }
    bVar2 = (byte)uVar1 & 1;
  }
  else {
    if (*(int *)(param_1 + 0x7c) != 2) {
      return 0;
    }
    bVar2 = 0;
  }
  iVar3 = FUN_009915c4(bVar2,1,0);
  return iVar3;
}

