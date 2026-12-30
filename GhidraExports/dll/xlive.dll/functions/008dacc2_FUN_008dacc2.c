// FUN_008dacc2 at 008dacc2

undefined4 __fastcall FUN_008dacc2(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  param_1 = param_1 + 8;
  do {
    if (*(int *)(param_1 + 0x14) == 0x3e5) {
      return 1;
    }
    FUN_008dab7d(param_1);
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0x998;
  } while (uVar1 < 4);
  return 0;
}

