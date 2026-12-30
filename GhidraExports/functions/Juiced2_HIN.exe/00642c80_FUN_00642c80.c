// FUN_00642c80 at 00642c80

void __fastcall FUN_00642c80(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x98) = jet::internal::CFileSystem_JFS::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x94) + 4) + -0x94 + param_1) =
       jet::internal::CFileSystem_JFS::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x94) + 4);
  *(int *)(iVar2 + -0x98 + param_1) = iVar2 + -0x94;
  if ((*(int *)(param_1 + -0x68) != 0) && (*(int *)(*(int *)(param_1 + -0x70) + 8) != 0)) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + -0x70) + 8) + 0xc);
    *piVar1 = *piVar1 + -1;
  }
  (**(code **)(*(int *)(param_1 + -0x98) + 0x34))();
  FUN_0059f710();
  FUN_0059f710();
  piVar1 = *(int **)(param_1 + -0x6c);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x6c) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x70);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x70) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x7c);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x7c) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x80);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x80) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x84);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x84) = 0;
  }
  FUN_00638ed0(param_1 + -0x88);
  return;
}

