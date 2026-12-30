// FUN_00522d6f at 00522d6f

void FUN_00522d6f(void)

{
  void *in_EAX;
  
  *(undefined4 *)((int)in_EAX + 0x138) = 0;
  *(void **)((int)in_EAX + 300) = in_EAX;
  *(void **)((int)in_EAX + 0x130) = in_EAX;
  *(int *)((int)in_EAX + 0x134) = (int)in_EAX + 5;
  _memset(in_EAX,0,300);
  return;
}

