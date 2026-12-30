// FUN_005c0c40 at 005c0c40

void FUN_005c0c40(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  
  iVar1 = *(int *)(in_EAX + 0x8c);
  if (*(int *)(in_EAX + 0x88) == *(int *)(in_EAX + 0x84) + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ceab0(uVar3);
  }
  puVar2 = *(undefined4 **)(in_EAX + 0x88);
  *(undefined4 **)(in_EAX + 0x88) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
  }
  return;
}

