// FUN_00902bd1 at 00902bd1

void __thiscall FUN_00902bd1(int *param_1,int *param_2,undefined4 param_3)

{
  if ((param_2[2] & 0x10100000U) == 0) {
    *(undefined4 *)(*param_2 + -4) = param_3;
  }
  if ((param_2[2] & 0x8000000U) == 0) {
    FUN_008fd6f6(param_2);
  }
  else {
    FUN_008fd6dc(param_2);
  }
  (**(code **)(*param_1 + 0xc))();
  return;
}

