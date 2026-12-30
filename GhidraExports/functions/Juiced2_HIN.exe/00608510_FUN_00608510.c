// FUN_00608510 at 00608510

void FUN_00608510(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *extraout_ECX;
  int iVar5;
  int local_4;
  
  iVar3 = DAT_007a0dfc;
  iVar2 = *(int *)(DAT_007af28c + 0x40);
  local_4 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  iVar5 = 0;
  if (0 < *(int *)(iVar3 + 0x18)) {
    do {
      FUN_0060a2c0(&local_4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar3 + 0x18));
  }
  FUN_00639880();
  FUN_00639fb0(extraout_ECX);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

