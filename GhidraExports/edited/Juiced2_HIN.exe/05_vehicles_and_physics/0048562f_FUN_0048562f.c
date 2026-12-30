// FUN_0048562f at 0048562f

void FUN_0048562f(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  
  iVar1 = *(int *)(in_EAX + 0xc);
  if (*(int *)(in_EAX + 8) == *(int *)(in_EAX + 4) + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00499865(uVar3);
  }
  puVar2 = *(undefined4 **)(in_EAX + 8);
  *(undefined4 **)(in_EAX + 8) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
  }
  return;
}

