// FUN_009cd1a5 at 009cd1a5

void __fastcall FUN_009cd1a5(undefined4 *param_1)

{
  if (param_1[0x195] != 0x3e5) {
    *param_1 = 0;
    param_1[1] = param_1[0x19b];
    if (-1 < (int)param_1[0x19b]) {
      memcpy_s(param_1 + 0x16,0x5fc,(void *)param_1[7],0x5fc);
    }
  }
  return;
}

