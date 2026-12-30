// FUN_009c2df1 at 009c2df1

undefined4 __thiscall FUN_009c2df1(int param_1,int *param_2,undefined4 *param_3)

{
  if (*param_2 == 0) {
    FUN_008a6b88(*(undefined4 *)(param_1 + 0x14));
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00936e40(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}

