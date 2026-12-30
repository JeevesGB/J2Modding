// FUN_0054d49e at 0054d49e

undefined4 FUN_0054d49e(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == -0x3ffffff3) {
    uVar1 = 0x8007000d;
  }
  else if ((param_1 == -0x3fffffcc) || (param_1 == -0x3fffffc6)) {
    uVar1 = 0x80070012;
  }
  else if (param_1 != 0) {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

