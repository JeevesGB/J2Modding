// FUN_009c4051 at 009c4051

uint __thiscall FUN_009c4051(int param_1,uint param_2)

{
  if (param_2 != 0) {
    FUN_005431b5(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (0 < (int)param_2) {
      param_2 = param_2 & 0xffff | 0x80070000;
    }
  }
  return param_2;
}

