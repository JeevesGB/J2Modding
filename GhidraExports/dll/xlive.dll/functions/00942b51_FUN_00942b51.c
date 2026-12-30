// FUN_00942b51 at 00942b51

void __thiscall FUN_00942b51(int param_1,uint *param_2)

{
  if (param_2[4] == 0) {
    *(uint *)(param_1 + (*param_2 % 0x1b) * 4) = param_2[3];
  }
  else {
    *(uint *)(param_2[4] + 0xc) = param_2[3];
  }
  if (param_2[3] != 0) {
    *(uint *)(param_2[3] + 0x10) = param_2[4];
  }
  FUN_0093f5db(1);
  return;
}

