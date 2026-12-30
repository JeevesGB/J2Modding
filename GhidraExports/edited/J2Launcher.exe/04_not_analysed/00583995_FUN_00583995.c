// FUN_00583995 at 00583995

int __thiscall FUN_00583995(int param_1,int param_2)

{
  if ((param_2 < 0x1f) && (*(char *)(param_1 + 8 + param_2 * 8) != '\0')) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = -1;
  }
  return param_2;
}

