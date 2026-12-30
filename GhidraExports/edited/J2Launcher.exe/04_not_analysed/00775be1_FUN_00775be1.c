// FUN_00775be1 at 00775be1

void FUN_00775be1(int param_1)

{
  if (param_1 != 0) {
    FUN_0076ae65(param_1 + 4);
    FUN_0076ae65(param_1 + 0x18);
    FUN_0076ae65(param_1 + 0x2c);
    if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
      FUN_0076374b(param_1);
    }
  }
  return;
}

