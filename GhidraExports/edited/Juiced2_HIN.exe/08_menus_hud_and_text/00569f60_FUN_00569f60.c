// FUN_00569f60 at 00569f60

void FUN_00569f60(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)(in_EAX + 0x10c);
  if ((*(int *)(in_EAX + 0x110) - *(int *)(in_EAX + 0x10c) & 0xfffffffcU) == 0) {
    FUN_0056a080(param_1);
  }
  FUN_00694c90(&local_10);
  if ((local_10 == 0) ||
     (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar6 = local_10,
     iVar4 == 0)) {
    iVar6 = 0;
  }
  local_c = piVar1;
  local_8 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar5 = InterlockedDecrement(piVar2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  iVar6 = *(int *)(in_EAX + 0x114);
  uStack_4 = 1;
  if (*(int *)(in_EAX + 0x110) == *piVar1 + iVar6 * 4) {
    uVar5 = ((uint)(iVar6 * 3) >> 1) + 1;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  puVar3 = *(undefined4 **)(in_EAX + 0x110);
  *(undefined4 **)(in_EAX + 0x110) = puVar3 + 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = param_1;
  }
  FUN_0056c870((int *)&local_c);
  return;
}

