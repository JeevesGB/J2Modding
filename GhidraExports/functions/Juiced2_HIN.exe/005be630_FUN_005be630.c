// FUN_005be630 at 005be630

undefined4 __fastcall FUN_005be630(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_005bbf80();
  }
  if (*(code **)(param_1 + 0x28) == (code *)0x0) {
    return 1;
  }
  uVar1 = (**(code **)(param_1 + 0x28))();
  return uVar1;
}

