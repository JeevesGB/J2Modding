// FUN_00877852 at 00877852

void __thiscall FUN_00877852(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x27) {
    (**(code **)(*param_1 + 0x10))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (*(int *)(param_2 + 4) == 0x800000b) {
    (**(code **)(*param_1 + 0x14))();
  }
  else {
    FUN_0087736d(param_2);
  }
  return;
}

