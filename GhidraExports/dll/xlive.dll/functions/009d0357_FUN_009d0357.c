// FUN_009d0357 at 009d0357

undefined4 __thiscall FUN_009d0357(int param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == *(int *)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  else if (param_2 == *(int *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x28) = 2;
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x14)) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x28) = 3;
  }
  *param_3 = 0;
  return 0;
}

