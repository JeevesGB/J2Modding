// FUN_0063e030 at 0063e030

void FUN_0063e030(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  
  puVar3 = DAT_0079e770;
  *unaff_ESI = CJETHighscoresSaveLoad_OS::vftable;
  FUN_00644290(puVar3);
  iVar2 = unaff_ESI[3];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[3] = 0;
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

