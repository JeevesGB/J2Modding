// FUN_009bada8 at 009bada8

int __thiscall
FUN_009bada8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,void *param_6,size_t param_7)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined1 *)(param_1 + 0x1c) = param_5;
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  *(undefined2 *)(param_1 + 0x25) = 0;
  memcpy((void *)(param_1 + 0x27),param_6,param_7);
  return param_1;
}

