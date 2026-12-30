// FUN_008ea34b at 008ea34b

uint __thiscall FUN_008ea34b(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x1f70) = param_3;
    *(undefined4 *)(param_1 + 0x1f50) = 1;
    uVar1 = FUN_0055ba72((undefined4 *)(param_1 + 0x1f50));
    if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1f48) = *(undefined4 *)(param_1 + 0x1f74);
      uVar1 = FUN_008d90bb(param_2,param_3,0);
    }
    else if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
  }
  else {
    uVar1 = 0x8007006f;
  }
  return uVar1;
}

