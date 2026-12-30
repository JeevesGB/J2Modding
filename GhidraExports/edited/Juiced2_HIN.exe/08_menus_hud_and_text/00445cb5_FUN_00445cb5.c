// FUN_00445cb5 at 00445cb5

void FUN_00445cb5(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = 10;
  DAT_007987f0 = 10;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    iVar1 = iVar2;
    if (*(int *)(param_1 + 0x1c) != 0) {
      iVar1 = 5 - iVar2;
    }
    iVar4 = 0;
    iVar1 = iVar1 * 0x24 + DAT_007992b4;
    DAT_007987f0 = iVar2;
    do {
      puVar3 = (undefined4 *)(iVar1 + 0x20);
      if (iVar4 != 0) {
        puVar3 = (undefined4 *)(iVar1 + 0x140);
      }
      *puVar3 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  return;
}

