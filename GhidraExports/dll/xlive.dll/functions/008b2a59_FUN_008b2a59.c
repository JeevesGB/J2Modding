// FUN_008b2a59 at 008b2a59

void __thiscall FUN_008b2a59(int param_1,uint param_2)

{
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  if ((int)param_2 < 0) {
    Ordinal_1082(param_1 + 8);
  }
  return;
}

