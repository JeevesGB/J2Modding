// FUN_00850a8c at 00850a8c

void __thiscall FUN_00850a8c(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_3c;
  undefined **ppuStack_38;
  int iStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d30a8;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&iStack_3c;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + -0x10) + 8))
                      (param_2,DAT_00a647e0 ^ (uint)&stack0xffffffb8);
    if (iVar2 == 0) {
      pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x24);
      *(undefined4 *)(param_1 + 0x88) = 1;
      (*pcVar1)(0);
      ppuStack_38 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
      iStack_34 = 0;
      auStack_30[0] = 0;
      iStack_4 = 0;
      FUN_00850744(&ppuStack_38);
      if (iStack_34 == 0) {
        iStack_3c = FUN_00862cee(0xd8);
        iStack_4._0_1_ = 1;
        if (iStack_3c == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_008508f4();
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_00848eb8(uVar3);
        FUN_0084ff5f();
      }
      FUN_00850231(param_2,param_1 + 0x8c);
      iStack_4 = 0xffffffff;
      ppuStack_38 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
      if (iStack_34 != 0) {
        (**(code **)(*(int *)(iStack_34 + 0xc) + 4))(auStack_30);
      }
    }
  }
  else if (*(int *)(param_1 + 0x88) == 1) {
    *(undefined4 *)(param_1 + 0x88) = 2;
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

