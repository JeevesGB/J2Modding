// FUN_005da640 at 005da640

void __fastcall FUN_005da640(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)(param_1 + -0x24) = CJETMaterial_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) =
       CJETMaterial_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 8) + -0x20 + param_1) =
       CJETMaterial_Base::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar3 + -0x24 + param_1) = iVar3 + -0x20;
  iVar3 = 0;
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_005d5a90(*(int *)(param_1 + -0x10));
    iVar1 = *(int *)(param_1 + -0x10);
    iVar2 = *(int *)(iVar1 + 0x40);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + 4));
      iVar3 = *(int *)(iVar1 + 0x40);
    }
  }
  if ((*(int *)(param_1 + -0x1c) < 0x10000) && (*(int *)(param_1 + -0x10) != 0)) {
    FUN_0056f0d0();
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  if (*(int *)(param_1 + -0xc) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0xc));
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  if (DAT_007a0d00 == param_1 + -0x24) {
    FUN_005da930();
  }
  if (iVar3 != 0) {
    InterlockedDecrement((LONG *)(iVar3 + 4));
  }
  FUN_00692090();
  *(undefined ***)(param_1 + -0x24) = IJETMaterial::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) =
       IJETMaterial::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 8) + -0x20 + param_1) =
       IJETMaterial::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar3 + -0x24 + param_1) = iVar3 + -0x10;
  return;
}

