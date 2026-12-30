// FUN_009b711f at 009b711f

byte FUN_009b711f(byte param_1)

{
  if ((char)param_1 < '\0') {
    param_1 = 0x80;
  }
  else if ((param_1 & 0x7f) < 8) {
    param_1 = param_1 & 0x7f;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}

