// FUN_00550d40 at 00550d40

undefined4 FUN_00550d40(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(in_EAX + 0xb8) != 0) {
    uVar1 = FUN_0056b3d0(*(int *)(in_EAX + 0xb8));
    return uVar1;
  }
  if (*(int *)(in_EAX + 0xb0) != 0) {
    uVar1 = FUN_0056b3d0(*(int *)(in_EAX + 0xb0));
    return uVar1;
  }
  return 1;
}

