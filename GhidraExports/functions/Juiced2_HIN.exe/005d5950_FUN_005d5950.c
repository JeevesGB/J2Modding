// FUN_005d5950 at 005d5950

void __fastcall FUN_005d5950(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x44) = CJETMaterialMgr_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) =
       CJETMaterialMgr_Base::vftable;
  FUN_005d58e0();
  if (*(int *)(param_1 + -4) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -4) + 4));
    *(undefined4 *)(param_1 + -4) = 0;
  }
  piVar1 = (int *)(param_1 + -0x10);
  if (*(int *)(param_1 + -0xc) != 0) {
    FUN_0056ff50(piVar1,*(int *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  iVar2 = *(int *)(param_1 + -0x18);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x18) = 0;
  }
  FUN_005d57a0(param_1 + -0x38);
  return;
}

