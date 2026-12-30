// FUN_00579fd0 at 00579fd0

void FUN_00579fd0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = IJETProfileDebugMgr::vftable;
  iVar2 = unaff_ESI[3];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[3] = 0;
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

