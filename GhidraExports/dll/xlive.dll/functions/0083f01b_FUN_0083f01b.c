// FUN_0083f01b at 0083f01b

void __thiscall FUN_0083f01b(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_68;
  int iStack_64;
  int iStack_5c;
  int iStack_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d1f2d;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_68;
  ExceptionList = &local_c;
  local_68 = param_2;
  switch(*(undefined4 *)(param_1 + 0x130)) {
  case 0:
    break;
  case 1:
    *(int *)(param_1 + -8) = param_1 + 0x135;
    *(undefined4 *)(param_1 + -4) = 1;
    *(undefined4 *)(param_1 + 0x130) = 2;
    break;
  case 2:
    iVar3 = (**(code **)(*(int *)(param_1 + -0xc) + 8))(param_2);
    if (iVar3 == 0) {
      uVar4 = FUN_00845088();
      switch(uVar4) {
      case 0:
        *(undefined4 *)(param_1 + 0x130) = 5;
        *(int *)(param_1 + -8) = param_1 + 0x18c;
        *(undefined4 *)(param_1 + -4) = 1;
        break;
      default:
        break;
      case 2:
        FUN_0084575f();
        *(undefined4 *)(param_1 + 0x130) = 1;
        break;
      case 3:
        iStack_64 = FUN_00862cee(0xc0);
        uStack_4 = 0;
        if (iStack_64 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0083ef10();
        }
        uStack_4 = 0xffffffff;
        FUN_0083e6d8(uVar4);
        iVar3 = *(int *)(iStack_5c + 0xc);
        uStack_4 = 1;
        uVar4 = (**(code **)(*DAT_00a63f48 + 0xac))();
        (**(code **)(iVar3 + 0x20))(uVar4);
        if (iStack_5c == 0) {
          iStack_5c = 0;
        }
        else {
          iStack_5c = iStack_5c + 0x10;
        }
        FUN_00846678(iStack_5c);
        *(undefined4 *)(param_1 + 0x130) = 1;
        uStack_4 = 0xffffffff;
        FUN_0083e702();
        break;
      case 4:
        *(int *)(param_1 + -8) = param_1 + 0x185;
        *(undefined4 *)(param_1 + -4) = 7;
        *(undefined4 *)(param_1 + 0x130) = 3;
      }
    }
    break;
  case 3:
    iVar3 = (**(code **)(*(int *)(param_1 + -0xc) + 8))(param_2);
    if (iVar3 == 0) {
      iVar3 = FUN_00845026();
      if (iVar3 < 0) {
        FUN_00845026();
      }
      else {
        uVar1 = FUN_00844f3b();
        *(int *)(param_1 + -8) = param_1 + 0x2c;
        *(undefined2 *)(param_1 + 0x18e) = uVar1;
        uVar2 = FUN_00844f37();
        *(uint *)(param_1 + -4) = uVar2 & 0xff;
        if ((uVar2 & 0xff) < 0x101) {
          *(undefined4 *)(param_1 + 0x130) = 4;
        }
      }
    }
    break;
  case 4:
    iVar3 = (**(code **)(*(int *)(param_1 + -0xc) + 8))(param_2);
    if (iVar3 == 0) {
      uVar2 = FUN_00844f37();
      *(undefined1 *)((uVar2 & 0xff) + 0x2c + param_1) = 0;
      FUN_0084525e(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x130) = 1;
    }
    break;
  case 5:
    iVar3 = (**(code **)(*(int *)(param_1 + -0xc) + 8))
                      (param_2,DAT_00a647e0 ^ (uint)&stack0xffffff88);
    if (iVar3 == 0) {
      uVar4 = FUN_00845088();
      switch(uVar4) {
      case 4:
      case 8:
        iStack_64 = FUN_00862cee(0xb0);
        uStack_4 = 2;
        if (iStack_64 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0083ef3a();
        }
        uStack_4 = 0xffffffff;
        FUN_0083e721(uVar4);
        iVar3 = *(int *)(iStack_5c + 0xc);
        uStack_4 = 3;
        uVar4 = (**(code **)(*DAT_00a63f48 + 0xac))();
        (**(code **)(iVar3 + 0x20))(uVar4);
        if (iStack_5c == 0) {
          iStack_5c = 0;
        }
        else {
          iStack_5c = iStack_5c + 0x10;
        }
        FUN_00846678(iStack_5c);
        uStack_4 = 0xffffffff;
        FUN_0083e74b();
        *(undefined4 *)(param_1 + 0x130) = 1;
        break;
      case 5:
        iStack_64 = FUN_00862cee(0xa8);
        uStack_4 = 8;
        if (iStack_64 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0083efb8();
        }
        uStack_4 = 0xffffffff;
        FUN_0083e7fc(uVar4);
        iVar3 = *(int *)(iStack_34 + 0xc);
        uStack_4 = 9;
        uVar4 = (**(code **)(*DAT_00a63f48 + 0xac))();
        (**(code **)(iVar3 + 0x20))(uVar4);
        if (iStack_34 == 0) {
          iStack_34 = 0;
        }
        else {
          iStack_34 = iStack_34 + 0x10;
        }
        FUN_00846678(iStack_34);
        uStack_4 = 0xffffffff;
        FUN_0083e826();
        *(undefined4 *)(param_1 + 0x130) = 1;
        break;
      case 6:
        iStack_64 = FUN_00862cee(0xa8);
        uStack_4 = 4;
        if (iStack_64 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0083ef64();
        }
        uStack_4 = 0xffffffff;
        FUN_0083e76a(uVar4);
        uStack_4 = 5;
        iVar3 = *(int *)(iStack_5c + 0xc);
        uVar4 = (**(code **)(*DAT_00a63f48 + 0xac))();
        (**(code **)(iVar3 + 0x20))(uVar4);
        if (iStack_5c == 0) {
          iStack_5c = 0;
        }
        else {
          iStack_5c = iStack_5c + 0x10;
        }
        FUN_00846678(iStack_5c);
        uStack_4 = 0xffffffff;
        FUN_0083e794();
        *(undefined4 *)(param_1 + 0x130) = 1;
        break;
      case 7:
        iStack_64 = FUN_00862cee(0xa8);
        uStack_4 = 6;
        if (iStack_64 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0083ef8e();
        }
        uStack_4 = 0xffffffff;
        FUN_0083e7b3(uVar4);
        iVar3 = *(int *)(iStack_5c + 0xc);
        uStack_4 = 7;
        uVar4 = (**(code **)(*DAT_00a63f48 + 0xac))();
        (**(code **)(iVar3 + 0x20))(uVar4);
        if (iStack_5c == 0) {
          iStack_5c = 0;
        }
        else {
          iStack_5c = iStack_5c + 0x10;
        }
        FUN_00846678(iStack_5c);
        uStack_4 = 0xffffffff;
        FUN_0083e7dd();
        *(undefined4 *)(param_1 + 0x130) = 1;
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

