// FUN_009c471a at 009c471a

uint __thiscall FUN_009c471a(int param_1,uint param_2)

{
  if (param_2 == 0) {
    FUN_00508629(0x16,*(undefined4 *)(param_1 + 0x2c),1,0,0,0);
  }
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  return param_2;
}

