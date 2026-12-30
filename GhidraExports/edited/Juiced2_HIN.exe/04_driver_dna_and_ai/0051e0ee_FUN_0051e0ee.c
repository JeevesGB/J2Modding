// FUN_0051e0ee at 0051e0ee

void FUN_0051e0ee(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  
  iVar1 = *(int *)(in_EAX + 0x14);
  if (*(int *)(in_EAX + 0x10) == *(int *)(in_EAX + 0xc) + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00499865(uVar3);
  }
  puVar2 = *(undefined4 **)(in_EAX + 0x10);
  *(undefined4 **)(in_EAX + 0x10) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
  }
  return;
}

