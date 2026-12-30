// FUN_00641e60 at 00641e60

void __fastcall FUN_00641e60(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x18) = jet::internal::CFileSystem_SubFS::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14) + 4) + -0x14 + param_1) =
       jet::internal::CFileSystem_SubFS::vftable;
  if (*(int *)(param_1 + -4) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -4));
    *(undefined4 *)(param_1 + -4) = 0;
  }
  iVar2 = *(int *)(param_1 + -8);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  FUN_00638ed0(param_1 + -8);
  return;
}

