// FUN_0088ea0d at 0088ea0d

void __thiscall FUN_0088ea0d(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    FUN_008985fe(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0xc) {
    FUN_00897ba5(param_2);
  }
  else if (iVar1 == 0x7ec) {
    FUN_0089843f(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x1a) {
    FUN_0089812f(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x27) {
    FUN_00897bbd(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    if ((iVar1 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) {
      iVar1 = (*(int **)(param_2 + 0x10))[1];
      if (iVar1 == *(int *)(param_1 + 0x418)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_008979eb();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x41c)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_008979fe();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x420)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_008982fc();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x424)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_00897a1a();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x428)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_00898369();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x42c)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_008983d4();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x430)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_00897d1f();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x434)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_00897dde();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x438)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_00897b0e();
        return;
      }
      if (iVar1 == *(int *)(param_1 + 0x43c)) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_00897ea3();
        return;
      }
    }
    FUN_0088e9c3(param_2);
  }
  return;
}

