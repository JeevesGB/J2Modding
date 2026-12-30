// FUN_005de230 at 005de230

void __fastcall FUN_005de230(int param_1)

{
  *(undefined ***)(param_1 + -0x10) = CJETMaterialDatabase::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) =
       CJETMaterialDatabase::vftable;
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -8));
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (*(int *)(param_1 + -4) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -4));
    *(undefined4 *)(param_1 + -4) = 0;
  }
  *(undefined ***)(param_1 + -0x10) = IJETMaterialDatabase::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) =
       IJETMaterialDatabase::vftable;
  DAT_007a0d1c = 0;
  return;
}

