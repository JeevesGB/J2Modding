// FUN_00618e80 at 00618e80

void __fastcall FUN_00618e80(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x30) = jet::internal::CRenderTarget_CubeFace::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) =
       jet::internal::CRenderTarget_CubeFace::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) =
       jet::internal::CRenderTarget_CubeFace::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  *(undefined4 *)(param_1 + -0xc) = 7;
  FUN_005eb660((int *)(param_1 + -0x18));
  piVar2 = *(int **)(param_1 + -8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  piVar2 = *(int **)(param_1 + -0x18);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x18) = 0;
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
  FUN_00619420(param_1 + -0x18);
  return;
}

