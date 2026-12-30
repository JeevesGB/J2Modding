// FUN_00586500 at 00586500

void FUN_00586500(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  
  iVar1 = *(int *)(in_EAX + 0x20);
  if (*(int *)(in_EAX + 0x1c) == *(int *)(in_EAX + 0x18) + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ceab0(uVar3);
  }
  puVar2 = *(undefined4 **)(in_EAX + 0x1c);
  *(undefined4 **)(in_EAX + 0x1c) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
  }
  return;
}

