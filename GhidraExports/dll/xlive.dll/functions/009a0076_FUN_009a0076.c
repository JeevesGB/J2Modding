// FUN_009a0076 at 009a0076

void __fastcall FUN_009a0076(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[2] != 0) {
    do {
      FUN_005431b5(*(undefined4 *)(*param_1 + 4 + uVar1 * 8));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  FUN_009966c9();
  return;
}

