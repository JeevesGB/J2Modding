// FUN_005ee800 at 005ee800

void FUN_005ee800(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  int *local_4;
  
  local_4 = (int *)0x0;
  *unaff_ESI = jet::public_interface::IViewportRenderer::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IViewportRenderer::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x20;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0x3f800000;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  piVar3 = (int *)FUN_005706a0(&local_4);
  iVar1 = *piVar3;
  if (iVar1 != unaff_ESI[2]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)unaff_ESI[2];
    unaff_ESI[2] = *piVar3;
    if (piVar2 != (int *)0x0) {
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar3 = local_4;
  if (local_4 != (int *)0x0) {
    uVar4 = InterlockedDecrement(local_4 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  (**(code **)(*(int *)unaff_ESI[2] + 0x14))();
  return;
}

