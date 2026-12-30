// FUN_009c46a1 at 009c46a1

uint __thiscall FUN_009c46a1(int param_1,uint param_2)

{
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  FUN_005431b5(*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0;
  Ordinal_5251(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  return param_2;
}

