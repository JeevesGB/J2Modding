// FUN_0077e549 at 0077e549

void FUN_0077e549(int param_1)

{
  if (param_1 != 0) {
    FUN_0076ae65(param_1);
    FUN_0076ae65(param_1 + 0x14);
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      FUN_0076374b(param_1);
    }
  }
  return;
}

