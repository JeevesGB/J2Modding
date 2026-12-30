// FUN_0059b580 at 0059b580

void __fastcall FUN_0059b580(int param_1)

{
  *(undefined ***)(param_1 + -0x108) = IJETMovieBink::vftable;
  *(undefined ***)(param_1 + -0x104 + *(int *)(*(int *)(param_1 + -0x104) + 4)) =
       IJETMovieBink::vftable;
  *(int *)(param_1 + -0x108 + *(int *)(*(int *)(param_1 + -0x104) + 4)) =
       *(int *)(*(int *)(param_1 + -0x104) + 4) + -0x104;
  if (*(int *)(param_1 + -0xd0) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + -0xd0) = 0;
  }
  FUN_00401333(0xc,2,CMFCFontInfo::~CMFCFontInfo);
  FUN_0042a8f2();
  FUN_00598f10(param_1 + -0xd0);
  return;
}

