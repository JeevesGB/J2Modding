// FUN_009b74d2 at 009b74d2

byte * FUN_009b74d2(byte *param_1)

{
  for (; (*param_1 & 0x80) == 0; param_1 = param_1 + 1) {
  }
  return param_1 + 1;
}

