// FUN_008dbcb3 at 008dbcb3

undefined4 FUN_008dbcb3(uint param_1,uint3 param_2,uint param_3,uint3 param_4)

{
  if (param_4 <= param_2) {
    if ((param_4 < param_2) || (param_3 < param_1)) {
      return 1;
    }
    if ((param_4 < param_2) || ((param_4 <= param_2 && (param_3 <= param_1)))) {
      return 0;
    }
  }
  return 0xffffffff;
}

