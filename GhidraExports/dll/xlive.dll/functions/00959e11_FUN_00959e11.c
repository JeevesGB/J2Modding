// FUN_00959e11 at 00959e11

undefined4 __thiscall FUN_00959e11(int param_1,float param_2,float param_3)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    *(float *)(param_1 + 0xc) = param_2;
    *(float *)(param_1 + 4) = param_2;
    *(float *)(param_1 + 0x10) = param_3;
    *(float *)(param_1 + 8) = param_3;
  }
  else {
    if (param_2 < *(float *)(param_1 + 4)) {
      *(float *)(param_1 + 4) = param_2;
    }
    if (*(float *)(param_1 + 0xc) < param_2) {
      *(float *)(param_1 + 0xc) = param_2;
    }
    if (param_3 < *(float *)(param_1 + 8)) {
      *(float *)(param_1 + 8) = param_3;
    }
    if (*(float *)(param_1 + 0x10) < param_3) {
      *(float *)(param_1 + 0x10) = param_3;
    }
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return 0;
}

