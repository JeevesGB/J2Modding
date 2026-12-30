// FUN_009a5ee0 at 009a5ee0

uint FUN_009a5ee0(short *param_1,uint param_2)

{
  uint uVar1;
  
  if ((((0x3f < param_2) && (*param_1 == 0x5a4d)) &&
      (uVar1 = *(uint *)(param_1 + 0x1e), uVar1 <= param_2 - 0x40)) &&
     (param_2 = param_2 - uVar1, 0xf8 < param_2)) {
    return CONCAT31((int3)(param_2 >> 8),*(int *)(uVar1 + (int)param_1) == 0x4550);
  }
  return param_2 & 0xffffff00;
}

