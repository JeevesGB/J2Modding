// FUN_0040a139 at 0040a139

void FUN_0040a139(void)

{
  int iVar1;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0x24) = IGameWorld::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x20) + 4) + -0x20 + unaff_ESI) =
       IGameWorld::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x20) + 8) + -0x20 + unaff_ESI) =
       IGameWorld::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + unaff_ESI) = iVar1 + -0x20;
  *(undefined4 *)(DAT_007a0f48 + 0xb0) = 0;
  FUN_00629210();
  FUN_0042a200((int *)(unaff_ESI + -0x1c));
  return;
}

