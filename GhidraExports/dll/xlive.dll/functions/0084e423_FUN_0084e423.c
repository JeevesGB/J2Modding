// FUN_0084e423 at 0084e423

void __thiscall FUN_0084e423(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d2da8;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)auStack_60;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + -0x10) + 8))
                      (param_2,DAT_00a647e0 ^ (uint)&stack0xffffff98);
    if (iVar2 == 0) {
      pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x24);
      *(undefined4 *)(param_1 + 0x88) = 1;
      (*pcVar1)(0);
      param_1 = param_1 + 0x8c;
      iVar2 = FUN_00845088();
      if (iVar2 == 2) {
        uVar3 = FUN_0084e0b1();
        FUN_0084d967(uVar3);
        uStack_4 = 0;
        if (iStack_5c == 0) {
          uStack_4 = 0xffffffff;
          FUN_0084d991();
        }
        else {
          FUN_0084d7bf(param_2,param_1);
          uStack_4 = 0xffffffff;
          FUN_0084d991();
        }
      }
      else if (iVar2 == 3) {
        uVar3 = FUN_0084e02f();
        FUN_0084d9b0(uVar3);
        uStack_4 = 1;
        if (iStack_5c == 0) {
          uStack_4 = 0xffffffff;
          FUN_0084d9da();
        }
        else {
          FUN_0084d7bf(param_2,param_1);
          uStack_4 = 0xffffffff;
          FUN_0084d9da();
        }
      }
      else if (iVar2 == 4) {
        uVar3 = FUN_0084de81();
        FUN_0084d9f9(uVar3);
        uStack_4 = 2;
        if (iStack_34 == 0) {
          uStack_4 = 0xffffffff;
          FUN_0084da23();
        }
        else {
          FUN_0084d724(param_2,param_1);
          uStack_4 = 0xffffffff;
          FUN_0084da23();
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

