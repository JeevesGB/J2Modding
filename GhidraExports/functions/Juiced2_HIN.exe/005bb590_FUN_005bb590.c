// FUN_005bb590 at 005bb590

void FUN_005bb590(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::public_interface::IScene::vftable;
  if (unaff_ESI[6] != 0) {
    FUN_0056e3b0(unaff_ESI[6]);
  }
  iVar2 = unaff_ESI[2];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[2] = 0;
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

