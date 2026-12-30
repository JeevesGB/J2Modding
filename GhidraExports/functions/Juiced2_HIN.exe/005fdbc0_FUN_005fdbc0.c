// FUN_005fdbc0 at 005fdbc0

void __fastcall FUN_005fdbc0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x4c) = jet::internal::CRenderTarget_Offscreen::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 4) + -0x48 + param_1) =
       jet::internal::CRenderTarget_Offscreen::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 8) + -0x48 + param_1) =
       jet::internal::CRenderTarget_Offscreen::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x48) + 4);
  *(int *)(iVar1 + -0x4c + param_1) = iVar1 + -0x48;
  FUN_005fd650((int *)(param_1 + -0x4c),(int *)(param_1 + -0x3c),0,(int *)0x0);
  uVar3 = FUN_005f7990(param_1 + -0x4c);
  if (-1 < (int)uVar3) {
    FUN_005f7de0(0x7af950,(int *)(DAT_007af950 + uVar3 * 0x18));
  }
  piVar2 = *(int **)(param_1 + -0x28);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  piVar2 = *(int **)(param_1 + -8);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  piVar2 = *(int **)(param_1 + -0x1c);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x1c) = 0;
  }
  FUN_00692090();
  FUN_00692090();
  piVar2 = *(int **)(param_1 + -0x2c);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x2c) = 0;
  }
  piVar2 = *(int **)(param_1 + -0x34);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x34) = 0;
  }
  piVar2 = *(int **)(param_1 + -0x38);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x38) = 0;
  }
  FUN_00619420(param_1 + -0x34);
  return;
}

