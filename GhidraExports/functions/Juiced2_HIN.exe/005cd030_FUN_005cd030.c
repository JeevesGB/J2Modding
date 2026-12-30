// FUN_005cd030 at 005cd030

void __fastcall FUN_005cd030(int param_1)

{
  *(undefined ***)(param_1 + -0xa04) = CJETWorld_PolicyHost<struct_jetBasicWorldOptions>::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xa00) + 4) + -0xa00 + param_1) =
       CJETWorld_PolicyHost<struct_jetBasicWorldOptions>::vftable;
  FUN_005b23b0((int *)(param_1 + -0x18));
  FUN_005b1460((LPCRITICAL_SECTION)(param_1 + -0x44));
  FUN_0059f710();
  FUN_0059f710();
  FUN_005c93c0(param_1 + -0x50);
  return;
}

