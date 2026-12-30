// FUN_006a29c0 at 006a29c0

void __fastcall FUN_006a29c0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)(param_1 - 0x68U) = jet::public_interface::IGeometryBundle::vftable;
  *(undefined ***)(param_1 + -0x88) = jet::public_interface::IGeometryBundle::vftable;
  *(undefined ***)(param_1 + -0x78) = jet::public_interface::IGeometryBundle::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x84) + 4) + -0x84 + param_1) =
       jet::public_interface::IGeometryBundle::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x84) + 4);
  *(int *)(iVar1 + -0x88 + param_1) = iVar1 + -0x84;
  if (*(int *)(param_1 + -0x5c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x5c));
  }
  if (*(int *)(param_1 + -0x44) != 0) {
    FUN_005db100();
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
  if (*(int *)(param_1 + -0x20) != 0) {
    (**(code **)(**(int **)(param_1 + -0x20) + 4))(*(undefined4 *)(param_1 + -0x24));
  }
  if (*(int *)(param_1 + -0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + -0x2c) + 4))(*(undefined4 *)(param_1 + -0x30));
  }
  if (*(int *)(param_1 + -0x38) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0x38) = 0;
  }
  piVar2 = *(int **)(param_1 + -0x3c);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x3c) = 0;
  }
  FUN_0059f710();
  piVar2 = *(int **)(param_1 + -0x54);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x54) = 0;
  }
  if (*(int *)(param_1 + -0x60) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -0x60) + 4));
    *(undefined4 *)(param_1 + -0x60) = 0;
  }
  puVar4 = (undefined4 *)(-(uint)(param_1 != 0x88) & param_1 - 0x68U);
  *puVar4 = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(puVar4[1] + 4) + 4 + (int)puVar4) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(puVar4[1] + 4) + (int)puVar4) = *(int *)(puVar4[1] + 4) + -8;
  return;
}

