// FUN_00530430 at 00530430

void FUN_00530430(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  bool bVar4;
  
  iVar2 = DAT_007a0af8;
  bVar4 = DAT_007a0af8 != 0;
  *unaff_ESI = CJETSndEmitterMgr::vftable;
  if (bVar4) {
    FUN_0056e3b0(iVar2);
  }
  piVar1 = (int *)unaff_ESI[0x6c];
  DAT_007a0af8 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_0052fff0(piVar1);
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    FUN_0056e3b0((int)piVar1);
  }
  piVar1 = (int *)unaff_ESI[0x6d];
  if (piVar1 != (int *)0x0) {
    FUN_0052fff0(piVar1);
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    FUN_0056e3b0((int)piVar1);
  }
  piVar1 = (int *)unaff_ESI[0x6e];
  if (piVar1 != (int *)0x0) {
    FUN_0052fff0(piVar1);
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    FUN_0056e3b0((int)piVar1);
  }
  piVar1 = (int *)unaff_ESI[0x6f];
  if (piVar1 != (int *)0x0) {
    FUN_0052fff0(piVar1);
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    FUN_0056e3b0((int)piVar1);
  }
  piVar1 = (int *)unaff_ESI[0x70];
  if (piVar1 != (int *)0x0) {
    FUN_0052fff0(piVar1);
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    FUN_0056e3b0((int)piVar1);
  }
  piVar1 = (int *)unaff_ESI[0x71];
  if (piVar1 != (int *)0x0) {
    FUN_0052fff0(piVar1);
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    FUN_0056e3b0((int)piVar1);
  }
  FUN_0056e3b0(DAT_007a0afc);
  piVar1 = (int *)unaff_ESI[0x65];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar1 = (int *)unaff_ESI[99];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  DAT_007a0af0 = 0;
  if (DAT_007a0af4 != 0) {
    FUN_0056e3b0(DAT_007a0af4);
    DAT_007a0af4 = 0;
  }
  if (unaff_ESI[0x78] != 0) {
    InterlockedDecrement((LONG *)(unaff_ESI[0x78] + 4));
    unaff_ESI[0x78] = 0;
  }
  piVar1 = (int *)unaff_ESI[0x76];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0x76] = 0;
  }
  if (unaff_ESI[0x72] != 0) {
    FUN_0056e3b0(unaff_ESI[0x72]);
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

