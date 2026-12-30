// FUN_0084f832 at 0084f832

void __thiscall FUN_0084f832(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_64;
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [36];
  int iStack_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2fc8;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&iStack_64;
  ExceptionList = &local_c;
  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 == 1) {
    iVar1 = (**(code **)(*(int *)(param_1 + -0x10) + 8))
                      (param_2,DAT_00a647e0 ^ (uint)&stack0xffffff8c);
    if (iVar1 == 0) {
      iVar1 = FUN_00845026();
      *(int *)(param_1 + -8) = iVar1;
      if (iVar1 == 0) {
        (**(code **)(*(int *)(param_1 + -4) + 0x24))(0);
      }
      else {
        *(undefined4 *)(param_1 + 0xa8) = 3;
      }
    }
  }
  else if (iVar1 == 2) {
    iVar1 = (**(code **)(*(int *)(param_1 + -0x10) + 8))(param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_00845088(), -1 < iVar1)) {
      if (1 < iVar1) {
        if (iVar1 != 2) goto LAB_0084fa86;
        iStack_64 = FUN_00862cee(0x7c);
        local_4 = 0;
        if (iStack_64 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_0084efce();
        }
        local_4 = 0xffffffff;
        FUN_0084d91e(uVar2);
        local_4 = 1;
        if (iStack_34 == 0) {
          local_4 = 0xffffffff;
          FUN_0084d948();
          goto LAB_0084fa86;
        }
        uVar2 = *(undefined4 *)(param_1 + 0xb0);
        uVar3 = FUN_008450cb();
        FUN_0084e153(uVar2,uVar3);
        if (iStack_34 == 0) {
          iStack_34 = 0;
        }
        else {
          iStack_34 = iStack_34 + 0x10;
        }
        FUN_00840b75(iStack_34);
        local_4 = 0xffffffff;
        FUN_0084d948();
      }
      uVar2 = FUN_008450d6();
      *(undefined4 *)(param_1 + 0x18) = uVar2;
      *(int *)(param_1 + -0xc) = param_1 + 0x99;
      *(undefined4 *)(param_1 + -8) = 4;
      *(undefined4 *)(param_1 + 0xa8) = 1;
    }
  }
  else if (iVar1 == 3) {
    local_5c = *(int **)(param_1 + 0xb0);
    local_60 = Ref<class_IByteReceiver,class_IByteReceiver>::vftable;
    local_58[0] = 0;
    if (local_5c != (int *)0x0) {
      (**(code **)*local_5c)(local_58);
    }
    local_4 = 2;
    if (param_1 == 0x10) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x88;
    }
    iVar1 = (**(code **)(*local_5c + 8))(iVar1,*(undefined4 *)(param_1 + -8));
    local_4 = 0xffffffff;
    local_60 = Ref<class_IByteReceiver,class_IByteReceiver>::vftable;
    if (iVar1 == 0) {
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_58);
      }
      if (*(int *)(param_1 + -8) == 0) {
        *(int *)(param_1 + -0xc) = param_1 + 0x99;
        *(undefined4 *)(param_1 + -8) = 4;
        *(undefined4 *)(param_1 + 0xa8) = 1;
      }
    }
    else if (local_5c != (int *)0x0) {
      (**(code **)(*local_5c + 4))(local_58);
    }
  }
LAB_0084fa86:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

