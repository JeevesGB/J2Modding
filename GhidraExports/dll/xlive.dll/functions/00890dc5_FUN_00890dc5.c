// FUN_00890dc5 at 00890dc5

undefined4 __thiscall FUN_00890dc5(int param_1,int *param_2,undefined4 *param_3)

{
  if ((*(int *)(param_1 + 0x74) == 2) || (*(int *)(param_1 + 0x74) == 3)) {
    *param_3 = 1;
    if (*param_2 == 0) {
      FUN_0089078a();
    }
    else {
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  }
  return 0;
}

