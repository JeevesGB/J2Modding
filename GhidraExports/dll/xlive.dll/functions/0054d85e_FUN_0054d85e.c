// FUN_0054d85e at 0054d85e

undefined4 __thiscall
FUN_0054d85e(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if (param_3 < 0xff001) {
    *(undefined4 *)(param_1 + 0x114) = param_2;
    *(char *)(param_1 + 0x118) = (char)(param_3 >> 0xc);
    *(undefined4 *)(param_1 + 0x120) = param_4;
    *(undefined4 *)(param_1 + 0x124) = param_5;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

