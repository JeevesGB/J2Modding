// FUN_0084998e at 0084998e

void __thiscall FUN_0084998e(int param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int aiStack_64 [2];
  int *piStack_5c;
  int *piStack_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d291c;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)aiStack_64;
  ExceptionList = &local_c;
  switch(*(undefined4 *)(param_1 + 0x98)) {
  case 0:
    iVar5 = (**(code **)(*(int *)(param_1 + -0x10) + 8))(param_2);
    if (iVar5 == 0) {
      cVar2 = FUN_00844f92();
      if (cVar2 == '\x01') {
        *(undefined4 *)(param_1 + 0x98) = 1;
      }
      else if (cVar2 == '\x02') {
        *(undefined4 *)(param_1 + 0x98) = 3;
      }
    }
    break;
  case 1:
    *(int *)(param_1 + -0xc) = param_1 + 0x9c;
    *(undefined4 *)(param_1 + 0x98) = 2;
    *(undefined4 *)(param_1 + -8) = 5;
    break;
  case 2:
    iVar5 = (**(code **)(*(int *)(param_1 + -0x10) + 8))(param_2);
    if (iVar5 == 0) {
      pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x24);
      *(undefined4 *)(param_1 + 0x98) = 5;
      (*pcVar1)(0);
      uVar4 = FUN_008490eb();
      FUN_00848e6f(uVar4);
      iStack_4 = 0;
      if (piStack_5c == (int *)0x0) {
        aiStack_64[0] = FUN_00862cee(0xe8);
        iStack_4._0_1_ = 1;
        if (aiStack_64[0] == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_008497e7();
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_00848eb8(uVar4);
        if (piStack_5c == (int *)0x0) {
          iStack_4 = 0xffffffff;
          FUN_00848e99();
          break;
        }
        iVar5 = FUN_008496cb(1);
        if (iVar5 < 0) {
          iStack_4 = 0xffffffff;
          FUN_00848e99();
          break;
        }
      }
      (**(code **)(*piStack_5c + 0x18))(param_2,param_1 + 0x9c);
      iStack_4 = 0xffffffff;
      FUN_00848e99();
    }
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x98) = 4;
    *(int *)(param_1 + -0xc) = param_1 + 0x8a;
    *(undefined4 *)(param_1 + -8) = 10;
    break;
  case 4:
    iVar5 = (**(code **)(*(int *)(param_1 + -0x10) + 8))
                      (param_2,DAT_00a647e0 ^ (uint)&stack0xffffff8c);
    if (iVar5 == 0) {
      pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x24);
      *(undefined4 *)(param_1 + 0x98) = 5;
      (*pcVar1)(0);
      FUN_00849840(param_2);
      uVar3 = FUN_00844f92();
      aiStack_64[0] = CONCAT31(aiStack_64[0]._1_3_,uVar3);
      iVar5 = aiStack_64[0];
      iVar6 = FUN_0083ebc3(aiStack_64[0]);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = iVar6 + -0xc;
      }
      FUN_00848eef(iVar6);
      iStack_4 = 2;
      if (piStack_34 == (int *)0x0) {
        iStack_4 = 0xffffffff;
        FUN_00848f19();
      }
      else {
        FUN_0083eee0(piStack_34 + 3,iVar5);
        (**(code **)(*piStack_34 + 0x18))(param_2,param_1 + 0x8a);
        iStack_4 = 0xffffffff;
        FUN_00848f19();
      }
    }
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x98) = 6;
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

