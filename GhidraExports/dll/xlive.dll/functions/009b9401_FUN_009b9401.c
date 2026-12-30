// FUN_009b9401 at 009b9401

void __thiscall
FUN_009b9401(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_2 = 0x100;
  param_2[1] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  param_2[2] = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = *(undefined4 *)(param_1 + 0x4c);
  param_2[5] = *(uint *)(param_1 + 0x50) >> 3 & 1;
  param_2[6] = param_3;
  param_2[7] = param_4;
  param_2[8] = param_5;
  return;
}

