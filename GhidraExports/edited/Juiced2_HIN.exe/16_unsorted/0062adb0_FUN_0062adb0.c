// FUN_0062adb0 at 0062adb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062adb0(void)

{
  int iVar1;
  int unaff_ESI;
  
  _DAT_007a0f4c = _DAT_007a0f4c + -1;
  *(undefined ***)(unaff_ESI + -0x160) = CJETEffect_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x15c) + 4) + -0x15c + unaff_ESI) =
       CJETEffect_Base::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x15c) + 4);
  *(int *)(iVar1 + -0x160 + unaff_ESI) = iVar1 + -0x15c;
  if (*(int *)(unaff_ESI + -0x14) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(unaff_ESI + -0x14) + 4));
    *(undefined4 *)(unaff_ESI + -0x14) = 0;
  }
  *(undefined ***)(unaff_ESI + -0x160) = IJETEffect::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x15c) + 4) + -0x15c + unaff_ESI) =
       IJETEffect::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x15c) + 4);
  *(int *)(iVar1 + -0x160 + unaff_ESI) = iVar1 + -0x14c;
  FUN_005b62c0(unaff_ESI + -0x34);
  return;
}

