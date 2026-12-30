// FUN_009d0821 at 009d0821

void __thiscall
FUN_009d0821(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_5;
  FUN_009d0726();
  if (param_2 != 0) {
    FUN_00557018(*(undefined4 *)(param_1 + 0xc),1);
    FUN_00557018(*(undefined4 *)(param_1 + 0x10),1);
  }
  else {
    FUN_00557018(*(undefined4 *)(param_1 + 0xc),0);
    FUN_00557018(*(undefined4 *)(param_1 + 0x10),0);
  }
  FUN_00557018(*(undefined4 *)(param_1 + 0x14),param_2 != 0);
  return;
}

