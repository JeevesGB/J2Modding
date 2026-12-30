// FUN_0044581b at 0044581b

void FUN_0044581b(void)

{
  int iVar1;
  int unaff_EDI;
  
  *(undefined ***)(unaff_EDI + -0x154) = uiMenuItem::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_EDI + -0x150) + 4) + -0x150 + unaff_EDI) =
       uiMenuItem::vftable;
  iVar1 = *(int *)(*(int *)(unaff_EDI + -0x150) + 4);
  *(int *)(iVar1 + -0x154 + unaff_EDI) = iVar1 + -0x150;
  iVar1 = FUN_005fc2a0();
  if (iVar1 == 0) {
    FUN_0044ac74(unaff_EDI + -0x144);
    FUN_004c08fa();
    FUN_0044ac74(unaff_EDI + -0x11c);
  }
  else {
    FUN_0042b723(*(void **)(unaff_EDI + -0x120),*(uint *)(unaff_EDI + -0x124));
    FUN_004c08fa();
    FUN_0042b723(*(void **)(unaff_EDI + -0xf8),*(uint *)(unaff_EDI + -0xfc));
  }
  FUN_004c08fa();
  FUN_0040c61c((int *)(unaff_EDI + -0xf0));
  FUN_0040c61c((int *)(unaff_EDI + -0xf4));
  FUN_00401333(0x10,2,FUN_0040c3db);
  FUN_00401333(0x10,2,FUN_0040c3db);
  FUN_00579c90(unaff_EDI + -0x148);
  return;
}

