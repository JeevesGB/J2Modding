// FUN_009b93b9 at 009b93b9

void __thiscall FUN_009b93b9(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  *param_2 = 0x101;
  param_2[1] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  param_2[2] = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = *(uint *)(param_1 + 0x50) >> 3 & 1;
  param_2[6] = param_4;
  param_2[5] = -(uint)(param_4 != 0) & param_3;
  return;
}

