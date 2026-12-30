// FUN_008d1d27 at 008d1d27

undefined4 __thiscall FUN_008d1d27(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*param_2 == 1) {
    *param_3 = 1;
    FUN_008d1c24();
  }
  else if ((*param_2 == 4) && (*(int *)(param_1 + 0xb94) != 0)) {
    *param_3 = 1;
    uVar1 = FUN_0089f00a(*(undefined4 *)(param_1 + 4),0);
    FUN_00945542(uVar1);
    if (DAT_00a7b654[0x29] == 2) {
      FUN_008d0e27();
    }
    else {
      (**(code **)(*DAT_00a7b654 + 0x30))(0,0);
    }
  }
  return 0;
}

