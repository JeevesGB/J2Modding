// FUN_009b944f at 009b944f

void __thiscall FUN_009b944f(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *param_2 = 0x102;
  param_2[1] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  param_2[2] = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = *(undefined4 *)(param_1 + 0x4c);
  param_2[5] = *(uint *)(param_1 + 0x50) >> 3 & 1;
  param_2[6] = param_3;
  param_2[7] = param_4;
  param_2[4] = *(undefined4 *)(param_1 + 0x4c);
  if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
  }
  param_2[8] = uVar1;
  return;
}

