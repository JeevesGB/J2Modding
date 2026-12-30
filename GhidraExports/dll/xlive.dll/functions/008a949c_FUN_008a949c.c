// FUN_008a949c at 008a949c

undefined4 __thiscall FUN_008a949c(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x88) + 8) + 0x50))(param_2,param_3);
  if (*param_2 == 1) {
    if ((*(int *)(param_1 + 0x34) == 0) && (iVar1 = FUN_0053d822(), iVar1 != 0)) {
      FUN_008a6b6c(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x34));
      *(undefined4 *)(param_1 + 0x10) = 3;
      return 0;
    }
    FUN_008a8aaf();
  }
  else if (*param_2 == 3) {
    FUN_008a8be0();
  }
  return 0;
}

