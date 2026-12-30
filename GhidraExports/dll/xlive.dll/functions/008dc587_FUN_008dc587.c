// FUN_008dc587 at 008dc587

undefined4 FUN_008dc587(uint param_1,uint param_2,uint param_3,uint param_4)

{
  if (param_4 <= param_2) {
    if ((param_2 != param_4) || (param_3 < param_1)) {
      return 1;
    }
    if ((param_4 < param_2) || ((param_4 <= param_2 && (param_3 <= param_1)))) {
      return 0;
    }
  }
  return 0xffffffff;
}

