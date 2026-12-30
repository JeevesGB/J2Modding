// FUN_005bc670 at 005bc670

void __fastcall FUN_005bc670(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5),0x4000);
    if ((*(uint *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5) & 0x40000000) != 0) {
      FUN_0056f130();
      iVar5 = 0;
    }
    if ((iVar5 == 0) ||
       (iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5), iVar4 = iVar5,
       iVar2 == 0)) {
      iVar4 = 0;
    }
    if (iVar5 != 0) {
      FUN_0056f130();
    }
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0056f130();
  }
  return;
}

