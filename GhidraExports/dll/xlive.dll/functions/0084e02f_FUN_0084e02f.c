// FUN_0084e02f at 0084e02f

void FUN_0084e02f(void)

{
  undefined **ppuVar1;
  int iStack_2c;
  undefined1 auStack_28 [36];
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)&iStack_2c;
  iStack_2c = (**(code **)(*DAT_00a63f48 + 0x60))("FeedSetPropertiesMessage");
  if (iStack_2c == 0) {
    iStack_2c = 0;
  }
  else {
    iStack_2c = iStack_2c + -0xc;
  }
  auStack_28[0] = 0;
  if (iStack_2c != 0) {
    (*(code *)**(undefined4 **)(iStack_2c + 0xc))
              (auStack_28,Ref<class_FeedSetPropertiesMessage,class_ITask>::vftable);
  }
  ppuVar1 = Ref<class_FeedSetPropertiesMessage,class_ITask>::vftable;
  if (iStack_2c != 0) {
    (**(code **)(*(int *)(iStack_2c + 0xc) + 4))(auStack_28);
  }
  FUN_0045228a(ppuVar1);
  return;
}

