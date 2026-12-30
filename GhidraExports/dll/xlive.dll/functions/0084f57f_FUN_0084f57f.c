// FUN_0084f57f at 0084f57f

void __thiscall FUN_0084f57f(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uStack_3c;
  undefined **ppuStack_38;
  int iStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d2f61;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&uStack_3c;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar3 = (**(code **)(*(int *)(param_1 + -0x10) + 8))
                      (param_2,DAT_00a647e0 ^ (uint)&stack0xffffffbc);
    if (iVar3 == 0) {
      pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x24);
      *(undefined4 *)(param_1 + 0x88) = 1;
      (*pcVar1)(0);
      uVar2 = FUN_00844f92();
      uStack_3c = CONCAT31(uStack_3c._1_3_,uVar2);
      FUN_0084ecd5();
      iStack_34 = FUN_0083ebc3(uStack_3c);
      if (iStack_34 == 0) {
        iStack_34 = 0;
      }
      else {
        iStack_34 = iStack_34 + -0xc;
      }
      ppuStack_38 = Ref<class_BroadcastDownMessage,class_ITask>::vftable;
      auStack_30[0] = 0;
      if (iStack_34 != 0) {
        (*(code *)**(undefined4 **)(iStack_34 + 0xc))(auStack_30);
      }
      uStack_4 = 0;
      if (iStack_34 != 0) {
        FUN_0084d5a7(param_2);
        uStack_4 = 0xffffffff;
        FUN_0084d863();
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

