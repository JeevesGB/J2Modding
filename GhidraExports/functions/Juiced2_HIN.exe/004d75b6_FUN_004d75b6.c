// FUN_004d75b6 at 004d75b6

void __fastcall FUN_004d75b6(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) =
       CAvatarSliderWrapperUI::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x20;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x18 + param_1) = 0;
  FUN_0042a668();
  FUN_0042a70b();
  return;
}

