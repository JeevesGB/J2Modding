// FUN_009b28ec at 009b28ec

ushort FUN_009b28ec(ushort param_1)

{
  if (7 < param_1) {
    if (param_1 < 0x10) {
      param_1 = param_1 * 8 - 0x31;
    }
    else {
      param_1 = (param_1 - 0x10) * 0x20 + 0x67;
    }
  }
  return param_1;
}

