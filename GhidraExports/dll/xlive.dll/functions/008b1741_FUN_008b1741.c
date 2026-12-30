// FUN_008b1741 at 008b1741

undefined4 __thiscall FUN_008b1741(int param_1,int *param_2,undefined4 *param_3)

{
  *param_3 = 1;
  if (*(int *)(param_1 + 0x24) == 2) {
    FUN_008b4d92(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4));
  }
  else {
    if ((*(int *)(param_1 + 0x24) == 4) && (*param_2 == 0)) {
      FUN_008af2c1(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x830));
    }
    FUN_008b1195(0);
  }
  return 0;
}

