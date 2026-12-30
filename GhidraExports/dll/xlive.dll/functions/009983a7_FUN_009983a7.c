// FUN_009983a7 at 009983a7

void __thiscall FUN_009983a7(undefined4 *param_1,char param_2)

{
  if (param_2 == '\0') {
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  else {
    *param_1 = 0xfffe07d1;
    param_1[1] = 0x20000;
    param_1[2] = 0x10000;
  }
  return;
}

