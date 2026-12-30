// FUN_00638ed0 at 00638ed0

void __fastcall FUN_00638ed0(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  *(undefined ***)(param_1 + -0x10) = jet::internal::CFileSystem_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) =
       jet::internal::CFileSystem_Base::vftable;
  piVar2 = *(int **)(param_1 + -4);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -4) = 0;
  }
  *(undefined ***)(param_1 + -0x10) = jet::public_interface::IFileSystem::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) =
       jet::public_interface::IFileSystem::vftable;
  return;
}

