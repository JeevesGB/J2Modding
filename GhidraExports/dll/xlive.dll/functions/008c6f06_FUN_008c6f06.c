// FUN_008c6f06 at 008c6f06

undefined4 __thiscall FUN_008c6f06(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x20) != param_2) {
    if (*(int **)(param_1 + 0x20) == (int *)0x0) {
      if (param_2 != (int *)0x0) {
        FUN_005091af(0x2000009,1);
        thunk_FUN_004d8ce2();
      }
    }
    else if (param_2 == (int *)0x0) {
      FUN_005091af(0x2000009,0);
      thunk_FUN_004d8cec();
    }
    FUN_008c6cf7(param_1 + 0x68);
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xc))(param_3);
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if ((param_2 == (int *)0x0) || (iVar1 = (**(code **)(*param_2 + 8))(), -1 < iVar1)) {
      *(int **)(param_1 + 0x20) = param_2;
      FUN_005091af(0x82040012,0);
    }
  }
  return 0;
}

