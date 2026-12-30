// FUN_0096e4a6 at 0096e4a6

int FUN_0096e4a6(int param_1)

{
  if (param_1 - 0x41U < 0x1a) {
    param_1 = param_1 + -0x41;
  }
  else if (param_1 - 0x61U < 0x1a) {
    param_1 = param_1 + -0x47;
  }
  else if (param_1 - 0x30U < 10) {
    param_1 = param_1 + 4;
  }
  else if (param_1 == 0x2b) {
    param_1 = 0x3e;
  }
  else {
    param_1 = ((param_1 != 0x2f) - 1 & 0x40) - 1;
  }
  return param_1;
}

