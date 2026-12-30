// FUN_00629890 at 00629890

void FUN_00629890(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int local_28;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_8;
  int iStack_4;
  
  if (in_EAX != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX));
    iVar2 = *(int *)(*(int *)(in_EAX + 4) + 4);
    iVar4 = iVar2 + in_EAX;
    if ((*(uint *)(iVar2 + 8 + in_EAX) & 0x40000000) == 0) goto LAB_006298f2;
    uVar3 = InterlockedDecrement((LONG *)(iVar4 + 8));
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar4 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
  }
  in_EAX = 0;
LAB_006298f2:
  FUN_0056e6a0();
  FUN_0056e7d0();
  if (local_28 == 0) {
    FUN_0056e9a0(0x20);
    iVar4 = iStack_18 + 8;
    *(undefined4 *)(iStack_1c + 0x100030) = 1;
  }
  else {
    iVar4 = iStack_18 + 0x80020;
  }
  if (iVar4 + iStack_1c != 0) {
    iVar4 = in_EAX;
    if (in_EAX != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX));
    }
    FUN_006297a0(iVar4);
  }
  FUN_0056e870();
  FUN_0056e550();
  FUN_0056e7d0();
  if (iStack_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar4 = iStack_4 + 8;
    *(undefined4 *)(iStack_8 + 0x100030) = 1;
  }
  else {
    iVar4 = iStack_4 + 0x80020;
  }
  if (iVar4 + iStack_8 != 0) {
    iVar4 = in_EAX;
    if (in_EAX != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX));
    }
    FUN_006294d0(iVar4);
  }
  FUN_0056e870();
  if (in_EAX != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 4 + in_EAX);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

