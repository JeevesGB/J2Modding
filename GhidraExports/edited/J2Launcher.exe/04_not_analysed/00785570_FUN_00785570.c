// FUN_00785570 at 00785570

char * FUN_00785570(uint param_1)

{
  if ((param_1 == 0x102) || (param_1 == 0x10a)) {
    param_1 = param_1 & 0xfffffeff;
  }
  if ((-1 < (int)param_1) && ((int)param_1 < 0x1f)) {
    return (&PTR_PTR_00b2a570)[param_1];
  }
  return s__unknown__00c87bc8;
}

