// FUN_005a2450 at 005a2450

void __fastcall FUN_005a2450(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  *(undefined ***)(param_1 + -0x40) = jet::internal::CGeometry_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) =
       jet::internal::CGeometry_Base::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x38;
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -8));
    *(undefined4 *)(param_1 + -8) = 0;
  }
  FUN_0059f710();
  piVar3 = *(int **)(param_1 + -0x10);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(*(int *)(*piVar3 + 4) + (int)piVar3);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  if (*(int *)(param_1 + -0x18) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -0x18) + 4));
    *(undefined4 *)(param_1 + -0x18) = 0;
  }
  FUN_005a2340(param_1 + -0x14);
  return;
}

