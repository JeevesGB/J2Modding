// FUN_004d03ab at 004d03ab

void __fastcall FUN_004d03ab(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) =
       CAvatarMenuWrapperUI::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0xc) + 4);
  *(int *)(iVar1 + -0x10 + param_1) = iVar1 + -0xc;
  *(undefined4 *)(param_1 + -8) = 0;
  return;
}

