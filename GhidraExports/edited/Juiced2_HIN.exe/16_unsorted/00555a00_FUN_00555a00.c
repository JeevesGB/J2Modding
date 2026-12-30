// FUN_00555a00 at 00555a00

void FUN_00555a00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  FUN_00694c90(&local_10);
  iVar5 = local_10;
  if ((local_10 == 0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar6 = iVar5,
     iVar3 == 0)) {
    iVar6 = 0;
  }
  piVar1 = (int *)(in_EAX + 400);
  local_c = piVar1;
  local_8 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    iVar5 = local_10;
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
      iVar5 = local_10;
    }
  }
  if (iVar5 != 0) {
    FUN_0056f130();
  }
  piVar2 = (int *)(*piVar1 + param_1 * 4);
  uStack_4 = 1;
  FUN_0056ca20((int)piVar1,piVar2,piVar2 + 1);
  FUN_005554d0();
  if (((*(int *)(in_EAX + 0x194) - *piVar1 & 0xfffffffcU) != 0) &&
     (*(int *)(in_EAX + 0x194) - *piVar1 >> 2 <= *(int *)(in_EAX + 0x1c4))) {
    FUN_00555530((*(int *)(in_EAX + 0x194) - *piVar1 >> 2) - 1);
  }
  FUN_0056c700((int)&local_c);
  return;
}

