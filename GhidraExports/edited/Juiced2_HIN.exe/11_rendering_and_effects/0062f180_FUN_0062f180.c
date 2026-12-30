// FUN_0062f180 at 0062f180

void FUN_0062f180(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  
  iVar1 = *(int *)(in_EAX + 0xa0);
  if (*(int *)(in_EAX + 0x9c) == *(int *)(in_EAX + 0x98) + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00638490(uVar3);
  }
  puVar2 = *(undefined4 **)(in_EAX + 0x9c);
  *(undefined4 **)(in_EAX + 0x9c) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
  }
  return;
}

