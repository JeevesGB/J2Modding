// FUN_005a7cd0 at 005a7cd0

void FUN_005a7cd0(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  
  if (((*(int *)(in_EAX + 100) - *(int *)(in_EAX + 0x54) >> 2) + -1) * 0x20 +
      (*(int *)(in_EAX + 0x58) - *(int *)(in_EAX + 0x5c) >> 2) +
      (*(int *)(in_EAX + 0x50) - *(int *)(in_EAX + 0x48) >> 2) == *(int *)(in_EAX + 0x70)) {
    FUN_005a8770();
  }
  puVar1 = *(undefined4 **)(in_EAX + 0x58);
  if (puVar1 != (undefined4 *)(*(int *)(in_EAX + 0x60) + -4)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
    *(int *)(in_EAX + 0x58) = *(int *)(in_EAX + 0x58) + 4;
    return;
  }
  FUN_005a8e50(in_EAX + 0x48);
  return;
}

