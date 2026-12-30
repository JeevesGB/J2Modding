// FUN_00598f10 at 00598f10

void __fastcall FUN_00598f10(int param_1)

{
  *(undefined ***)(param_1 + -0x38) = IJETMovie::vftable;
  *(undefined ***)(param_1 + -0x34 + *(int *)(*(int *)(param_1 + -0x34) + 4)) = IJETMovie::vftable;
  *(int *)(param_1 + -0x38 + *(int *)(*(int *)(param_1 + -0x34) + 4)) =
       *(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34;
  if (*(int *)(param_1 + -0xc) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  FUN_0056e3b0(*(int *)(param_1 + -8));
  FUN_0040c353();
  FUN_0040c332((int *)(param_1 + -0x30));
  FUN_005fc020(param_1 + -0x2c);
  return;
}

