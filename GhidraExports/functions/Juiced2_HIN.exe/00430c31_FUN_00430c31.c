// FUN_00430c31 at 00430c31

void FUN_00430c31(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_1;
  DAT_007a092c = DAT_007a092c + -1;
  bVar2 = DAT_007a092c == 0;
  *(undefined ***)(param_1 + -0x98) = CVideoScreen::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x94) + 4) + -0x94 + param_1) =
       CVideoScreen::vftable;
  if (bVar2) {
    param_1 = 0;
    FUN_0044acb6();
    FUN_0040c332(&param_1);
    param_1 = 0;
    FUN_0044acb6();
    FUN_0040c332(&param_1);
    param_1 = 0;
    FUN_0044acb6();
    FUN_0040c332(&param_1);
  }
  FUN_00418c9d(iVar1 + -4);
  return;
}

