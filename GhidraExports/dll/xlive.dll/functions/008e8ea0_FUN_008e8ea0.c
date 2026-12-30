// FUN_008e8ea0 at 008e8ea0

undefined4 __fastcall FUN_008e8ea0(undefined4 *param_1)

{
  if ((code *)param_1[7] == (code *)0x0) {
    *(undefined4 *)(param_1[1] + param_1[3] * 4) = *param_1;
  }
  else {
    (*(code *)param_1[7])(param_1,param_1[1] + param_1[3] * 4,0);
  }
  param_1[4] = param_1[4] + 1;
  param_1[3] = (param_1[3] + 1) % (uint)param_1[5];
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[6] = param_1[4];
  }
  return 0;
}

