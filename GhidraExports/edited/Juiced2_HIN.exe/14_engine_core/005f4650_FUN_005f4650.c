// FUN_005f4650 at 005f4650

undefined4 __fastcall FUN_005f4650(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(in_EAX) {
  case 1:
    FUN_005f4500(1);
    FUN_005f4490(8);
    FUN_005f4440(7);
    FUN_005f45c0();
    FUN_005f4530();
    if (DAT_0079d88c != 2) {
      DAT_0079d88c = 2;
      piVar1 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x17,2);
    }
    if (DAT_0079d888 == 1) {
      return 1;
    }
    DAT_0079d888 = 1;
    piVar1 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x16,1);
    return 1;
  case 2:
    FUN_005f4530();
    FUN_005f4500(1);
    FUN_005f4440(7);
    FUN_005f4490(8);
    FUN_005f45f0(2);
    FUN_005f4620(2);
    return 1;
  case 3:
    FUN_005f4530();
    FUN_005f4500(1);
    FUN_005f4490(8);
    FUN_005f4440(8);
    FUN_005f45f0(2);
    FUN_005f4620(3);
    return 1;
  case 4:
    FUN_005f4530();
    FUN_005f4500(1);
    FUN_005f4440(2);
    FUN_005f4490(6);
    if (DAT_0079d87c != 9) {
      DAT_0079d87c = 9;
      piVar1 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x13,9);
    }
    if (DAT_0079d888 != 1) {
      DAT_0079d888 = 1;
      piVar1 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x16,1);
    }
    if (DAT_0079d88c == 2) {
      return 1;
    }
    uVar3 = 2;
    DAT_0079d88c = 2;
    uVar2 = 0x17;
    break;
  default:
    FUN_005f4530();
    FUN_005f4440(1);
    if (DAT_0079d900 != 0) {
      DAT_0079d900 = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x34,0);
    }
    FUN_005f4490(1);
    if (DAT_0079d88c != 7) {
      DAT_0079d88c = 7;
      piVar1 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x17,7);
    }
    if (DAT_0079d888 == 3) {
      return 1;
    }
    uVar3 = 3;
    DAT_0079d888 = 3;
    uVar2 = 0x16;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0xe4))(piVar1,uVar2,uVar3);
  return 1;
}

