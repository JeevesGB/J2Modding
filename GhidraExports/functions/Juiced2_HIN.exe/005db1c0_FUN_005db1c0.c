// FUN_005db1c0 at 005db1c0

void __fastcall FUN_005db1c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  *(undefined ***)(param_1 + -0x48) = jet::public_interface::IMaterialBundle::vftable;
  *(undefined ***)(param_1 + -0x68) = jet::public_interface::IMaterialBundle::vftable;
  *(undefined ***)(param_1 + -0x58) = jet::public_interface::IMaterialBundle::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -100) + 4) + -100 + param_1) =
       jet::public_interface::IMaterialBundle::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -100) + 4);
  *(int *)(iVar2 + -0x68 + param_1) = iVar2 + -100;
  iVar2 = *(int *)(param_1 + -0x40);
  uVar5 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x40) = 0;
  }
  if (*(int *)(param_1 + -0x34) != 0) {
    if (*(int *)(param_1 + -0x38) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + -0x34) + uVar5 * 4) != 0) {
          iVar2 = *(int *)(*(int *)(param_1 + -0x34) + uVar5 * 4);
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(*(int *)(param_1 + -0x34) + uVar5 * 4) = 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + -0x38));
    }
    FUN_0056e3b0(*(int *)(param_1 + -0x34));
    *(undefined4 *)(param_1 + -0x34) = 0;
  }
  if (*(int *)(param_1 + -0x30) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x30));
    *(undefined4 *)(param_1 + -0x30) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_005db100();
  }
  iVar2 = *(int *)(param_1 + -0x14);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x24);
  if (piVar1 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x28);
  if (piVar1 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  puVar4 = (undefined4 *)(-(uint)(param_1 != 0x68) & param_1 - 0x48U);
  *puVar4 = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(puVar4[1] + 4) + 4 + (int)puVar4) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(puVar4[1] + 4) + (int)puVar4) = *(int *)(puVar4[1] + 4) + -8;
  return;
}

