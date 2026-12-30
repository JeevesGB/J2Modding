// FUN_0084e975 at 0084e975

void FUN_0084e975(void)

{
  int unaff_retaddr;
  char *pcVar1;
  int iStack_38;
  undefined1 auStack_34 [36];
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d2e68;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_00a647e0 ^ (uint)&iStack_38);
  ExceptionList = &local_c;
  pcVar1 = "FeedStartMessage";
  iStack_38 = (**(code **)(*DAT_00a63f48 + 0x60))
                        ("FeedStartMessage",DAT_00a647e0 ^ (uint)&iStack_38);
  if (iStack_38 == 0) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = iStack_38 + -0xc;
  }
  auStack_34[0] = 0;
  if (iStack_38 != 0) {
    (*(code *)**(undefined4 **)(iStack_38 + 0xc))
              (auStack_34,pcVar1,Ref<class_FeedStartMessage,class_ITask>::vftable);
  }
  puStack_8 = (undefined1 *)0x0;
  if (unaff_retaddr == iStack_38) {
    (**(code **)(*DAT_00a63f48 + 100))("FeedStartMessage",0);
    puStack_8 = (undefined1 *)0xffffffff;
    if (iStack_38 != 0) {
      (**(code **)(*(int *)(iStack_38 + 0xc) + 4))
                (auStack_34,pcVar1,Ref<class_FeedStartMessage,class_ITask>::vftable);
    }
  }
  else {
    puStack_8 = (undefined1 *)0xffffffff;
    if (iStack_38 != 0) {
      (**(code **)(*(int *)(iStack_38 + 0xc) + 4))
                (auStack_34,pcVar1,Ref<class_FeedStartMessage,class_ITask>::vftable);
    }
  }
  ExceptionList = local_10;
  FUN_0045228a();
  return;
}

