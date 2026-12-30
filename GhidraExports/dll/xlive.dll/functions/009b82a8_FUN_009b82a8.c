// FUN_009b82a8 at 009b82a8

void __thiscall FUN_009b82a8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0x200;
  param_2[1] = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10);
  param_2[2] = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
  param_2[3] = *(undefined4 *)(param_1 + 0x8c);
  param_2[4] = *(undefined4 *)(param_1 + 0x90);
  param_2[5] = *(uint *)(param_1 + 0x9c) >> 3 & 1;
  if ((*(byte *)(param_1 + 0x9c) & 4) == 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18);
  }
  else {
    uVar1 = 0;
  }
  param_2[6] = uVar1;
  return;
}

