// FUN_004766a6 at 004766a6

int FUN_004766a6(char param_1)

{
  if (('/' < param_1) && (param_1 < ':')) {
    return param_1 + -0x30;
  }
  if (('`' < param_1) && (param_1 < 'g')) {
    return param_1 + -0x57;
  }
  if (('@' < param_1) && (param_1 < 'G')) {
    return param_1 + -0x37;
  }
  return -1;
}

