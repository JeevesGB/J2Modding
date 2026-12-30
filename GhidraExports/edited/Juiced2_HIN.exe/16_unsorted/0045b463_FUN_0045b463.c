// FUN_0045b463 at 0045b463

void __fastcall FUN_0045b463(float *param_1,int param_2)

{
  if (ABS(*param_1) < ABS(param_1[2])) {
    if (0.0 < param_1[2]) {
      *(undefined4 *)(param_2 + 0x1b4) = 1;
      return;
    }
    *(undefined4 *)(param_2 + 0x1b4) = 2;
    return;
  }
  if (0.0 <= *param_1) {
    *(undefined4 *)(param_2 + 0x1b4) = 4;
    return;
  }
  *(undefined4 *)(param_2 + 0x1b4) = 3;
  return;
}

