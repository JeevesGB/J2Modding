// FUN_00910b74 at 00910b74

void __thiscall FUN_00910b74(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xffffe7ff;
  param_1[7] = param_2;
  if ((param_2 & 7) != 0) {
    *param_1 = *param_1 | 0x800;
  }
  if ((param_2 & 0x38) != 0) {
    *param_1 = *param_1 | 0x1000;
  }
  return;
}

