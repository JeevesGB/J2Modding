// FUN_0087d04a at 0087d04a

void __thiscall
FUN_0087d04a(int param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
            undefined4 *param_5)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined2 *)(param_1 + 0xc) = param_3;
  *(undefined1 *)(param_1 + 0xe) = param_4;
  *(undefined4 *)(param_1 + 0xf) = *param_5;
  *(undefined4 *)(param_1 + 0x13) = param_5[1];
  FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,1);
  return;
}

