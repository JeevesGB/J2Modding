// FUN_005485c0 at 005485c0

undefined4 FUN_005485c0(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x130) != 0) {
    return *(undefined4 *)(*(int *)(in_EAX + 0x130) + 0x10);
  }
  return 0;
}

