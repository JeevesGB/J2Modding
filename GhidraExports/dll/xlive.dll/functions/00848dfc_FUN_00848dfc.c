// FUN_00848dfc at 00848dfc

undefined4 __thiscall FUN_00848dfc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xac) = *param_3;
  *(undefined4 *)(param_1 + 0xb0) = param_3[1];
  *(undefined2 *)(param_1 + 0xb4) = *(undefined2 *)(param_3 + 2);
  iVar1 = FUN_00844f95();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 5;
    *(int *)(param_1 + 4) = param_1 + 0xb6;
  }
  FUN_00846678(param_1 + 0x10);
  return 3;
}

