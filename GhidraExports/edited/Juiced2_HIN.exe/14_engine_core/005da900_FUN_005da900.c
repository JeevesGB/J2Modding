// FUN_005da900 at 005da900

undefined4 FUN_005da900(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  
  if (*(int *)(in_EAX + 0x10) != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x10) + 0x1c);
    iVar2 = FUN_005dcac0();
    return *(undefined4 *)(iVar2 * 0x2c + 0x1c + *(int *)(iVar1 + 0x34));
  }
  return 0;
}

