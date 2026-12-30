// FUN_0084f4de at 0084f4de

undefined4 __fastcall FUN_0084f4de(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x50);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_0084e70a();
    (**(code **)(*(int *)(param_1 + -0x8c) + 0x24))(0);
  }
  return 0;
}

