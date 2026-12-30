// FUN_008e0476 at 008e0476

int FUN_008e0476(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_00973cfe(1);
  iVar2 = (uint)(*(int *)(param_1 + 0xd4) == -1) - (uint)(*(int *)(param_2 + 0xd4) == -1);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar5 = *(uint *)(param_2 + 0x18);
  uVar4 = *(uint *)(param_1 + 0x18);
  if (uVar4 != uVar5) {
    iVar2 = (uVar5 & 0x8000000) - (uVar4 & 0x8000000);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (uVar5 & 0x10000000) - (uVar4 & 0x10000000);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((uVar5 & 0x4000000) == 0) || ((uVar5 & 0x20000000) != 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    if (((uVar4 & 0x4000000) == 0) || ((uVar4 & 0x20000000) != 0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    if (iVar2 - iVar3 != 0) {
      return iVar2 - iVar3;
    }
    iVar2 = (uVar5 >> 1 & 0x40000000) - (uVar4 >> 1 & 0x40000000);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (uVar5 & 0x40000000) - (uVar4 & 0x40000000);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x18) & 1;
  if ((*(uint *)(param_1 + 0x18) & 4) != 0) {
    uVar5 = 0;
  }
  uVar4 = *(uint *)(param_2 + 0x18) & 1;
  if ((*(uint *)(param_2 + 0x18) & 4) != 0) {
    uVar4 = 0;
  }
  iVar2 = uVar4 - uVar5;
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x24) != iVar1) {
      uVar5 = 0;
    }
    if (*(int *)(param_2 + 0x24) != iVar1) {
      uVar4 = 0;
    }
    iVar2 = uVar4 - uVar5;
    if (iVar2 == 0) {
      iVar2 = _stricmp((char *)(param_1 + 8),(char *)(param_2 + 8));
    }
  }
  return iVar2;
}

