// FUN_00640410 at 00640410

void FUN_00640410(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  int local_4;
  
  unaff_ESI[1] = &DAT_007332bc;
  unaff_ESI[4] = jet::public_interface::IInterface::vftable;
  unaff_ESI[5] = 0x4001;
  *unaff_ESI = jet::public_interface::IFileSystem::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IFileSystem::vftable;
  *unaff_ESI = jet::public_interface::IDualFileSystem::vftable;
  piVar4 = unaff_ESI + 2;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IDualFileSystem::vftable;
  *piVar4 = 0;
  unaff_ESI[3] = 0;
  local_4 = 2;
  do {
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      *piVar4 = 0;
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar4 = piVar4 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}

