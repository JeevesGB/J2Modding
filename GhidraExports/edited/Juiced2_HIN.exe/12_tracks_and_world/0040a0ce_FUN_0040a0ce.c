// FUN_0040a0ce at 0040a0ce

void FUN_0040a0ce(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = IGameWorld::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = IGameWorld::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 8) + 4 + (int)in_EAX) = IGameWorld::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x20;
  in_EAX[2] = 0;
  return;
}

