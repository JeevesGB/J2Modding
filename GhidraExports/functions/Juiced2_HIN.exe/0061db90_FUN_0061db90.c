// FUN_0061db90 at 0061db90

void __fastcall FUN_0061db90(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *(undefined ***)(param_1 + -0x5c) = jet::public_interface::ITextureBundle::vftable;
  *(undefined ***)(param_1 + -0x7c) = jet::public_interface::ITextureBundle::vftable;
  *(undefined ***)(param_1 + -0x6c) = jet::public_interface::ITextureBundle::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x78) + 4) + -0x78 + param_1) =
       jet::public_interface::ITextureBundle::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x78) + 4);
  *(int *)(iVar1 + -0x7c + param_1) = iVar1 + -0x78;
  if (*(undefined4 **)(param_1 + -0x50) != (undefined4 *)0x0) {
    FUN_0061d740(*(undefined4 **)(param_1 + -0x50));
    iVar1 = *(int *)(param_1 + -0x50);
    if (iVar1 != 0) {
      FUN_0061d3c0();
      FUN_0056e3b0(iVar1);
    }
    *(undefined4 *)(param_1 + -0x50) = 0;
    FUN_005c9d60();
  }
  if (*(int *)(param_1 + -0x40) != 0) {
    FUN_0061dae0();
    *(undefined4 *)(param_1 + -0x40) = 0;
  }
  if (*(int *)(param_1 + -0x3c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x3c));
    *(undefined4 *)(param_1 + -0x3c) = 0;
  }
  FUN_0059f710();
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
  if (*(int *)(param_1 + -0x24) != 0) {
    (**(code **)(**(int **)(param_1 + -0x24) + 4))(*(undefined4 *)(param_1 + -0x28));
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
  if (*(int *)(param_1 + -0x4c) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -0x4c) + 4));
    *(undefined4 *)(param_1 + -0x4c) = 0;
  }
  puVar4 = (undefined4 *)(-(uint)(param_1 != 0x7c) & param_1 - 0x5cU);
  *puVar4 = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(puVar4[1] + 4) + 4 + (int)puVar4) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(puVar4[1] + 4) + (int)puVar4) = *(int *)(puVar4[1] + 4) + -8;
  return;
}

