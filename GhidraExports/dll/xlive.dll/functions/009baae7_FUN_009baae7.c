// FUN_009baae7 at 009baae7

void __thiscall FUN_009baae7(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *param_2 = 0x202;
  param_2[1] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0xc) + 0x10);
  param_2[2] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0xc) + 0xc);
  param_2[3] = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x8c);
  param_2[4] = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x90);
  param_2[5] = param_3;
  param_2[6] = param_4;
  param_2[7] = *(undefined4 *)(param_1 + 0x2c);
  param_2[8] = *(undefined4 *)(param_1 + 0x30);
  param_2[9] = *(undefined4 *)(param_1 + 0x28);
  uVar1 = __aullshr();
  param_2[10] = uVar1;
  return;
}

