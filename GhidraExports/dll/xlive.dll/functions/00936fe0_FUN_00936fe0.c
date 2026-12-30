// FUN_00936fe0 at 00936fe0

void __fastcall FUN_00936fe0(undefined4 *param_1)

{
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    FUN_0094a43a(*param_1,0xaabbccdd,0);
    param_1[2] = param_1[2] | 1;
  }
  return;
}

