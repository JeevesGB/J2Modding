// FUN_0084afc7 at 0084afc7

void __thiscall FUN_0084afc7(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uStack_3c;
  undefined **ppuStack_38;
  int iStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d2a12;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&uStack_3c;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar4 = (**(code **)(*(int *)(param_1 + -0x10) + 8))
                      (param_2,DAT_00a647e0 ^ (uint)&stack0xffffffb4);
    if (iVar4 == 0) {
      pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x24);
      *(undefined4 *)(param_1 + 0x88) = 1;
      (*pcVar1)(0);
      FUN_0084adf1(param_2);
      uVar3 = FUN_00844f92();
      uStack_3c = CONCAT31(uStack_3c._1_3_,uVar3);
      uVar2 = uStack_3c;
      iStack_34 = FUN_0083ebc3(uStack_3c);
      if (iStack_34 == 0) {
        iStack_34 = 0;
      }
      else {
        iStack_34 = iStack_34 + -0xc;
      }
      ppuStack_38 = Ref<class_WebGateMessage,class_ITask>::vftable;
      auStack_30[0] = 0;
      if (iStack_34 != 0) {
        (*(code *)**(undefined4 **)(iStack_34 + 0xc))(auStack_30);
      }
      uStack_4 = 0;
      if (iStack_34 != 0) {
        FUN_0083eee0(iStack_34 + 0xc,uVar2);
        FUN_0084a1c4(param_2,param_1 + 0x8c);
        uStack_4 = 0xffffffff;
        ppuStack_38 = Ref<class_WebGateMessage,class_ITask>::vftable;
        if (iStack_34 != 0) {
          (**(code **)(*(int *)(iStack_34 + 0xc) + 4))(auStack_30);
        }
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

