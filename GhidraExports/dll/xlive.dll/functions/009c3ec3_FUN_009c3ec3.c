// FUN_009c3ec3 at 009c3ec3

uint __thiscall FUN_009c3ec3(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x48) != -1) {
    Ordinal_5251(*(int *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  }
  if (param_2 == 0) {
    Ordinal_1083(param_1 + 8,param_1 + 0x50,1);
  }
  else {
    FUN_005431b5(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  return param_2;
}

