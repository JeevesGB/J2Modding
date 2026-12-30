// FUN_0088d5f3 at 0088d5f3

undefined4 __thiscall FUN_0088d5f3(int param_1,int *param_2,undefined4 *param_3)

{
  if ((*(int *)(param_1 + 0xc) == 2) || (*(int *)(param_1 + 0xc) == 3)) {
    *param_3 = 1;
    if (*param_2 == 0) {
      FUN_0088cd08();
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return 0;
}

