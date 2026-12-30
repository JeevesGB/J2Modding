// FUN_008dfac6 at 008dfac6

undefined4 __fastcall FUN_008dfac6(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x18) == 0x3e5) {
      return 1;
    }
    FUN_008dfa9f(param_1);
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0xfd8;
  } while (uVar1 < 4);
  return 0;
}

