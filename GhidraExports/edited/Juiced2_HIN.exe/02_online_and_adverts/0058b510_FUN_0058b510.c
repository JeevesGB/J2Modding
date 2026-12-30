// FUN_0058b510 at 0058b510

void FUN_0058b510(void)

{
  int *piVar1;
  uint uVar2;
  int *unaff_ESI;
  
  if (unaff_ESI[0x2a] != 0) {
    FUN_0056e3b0(unaff_ESI[0x2a]);
    unaff_ESI[0x2a] = 0;
  }
  if (unaff_ESI[0x56] != 0) {
    FUN_0056e3b0(unaff_ESI[0x56]);
  }
  if (unaff_ESI[0x52] != 0) {
    FUN_0056e3b0(unaff_ESI[0x52]);
  }
  if (unaff_ESI[0x4e] != 0) {
    FUN_0056e3b0(unaff_ESI[0x4e]);
  }
  if (unaff_ESI[0x45] != 0) {
    FUN_0056e3b0(unaff_ESI[0x45]);
  }
  if (unaff_ESI[0x41] != 0) {
    FUN_0056e3b0(unaff_ESI[0x41]);
  }
  piVar1 = (int *)unaff_ESI[0x21];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0x21] = 0;
  }
  if (unaff_ESI[4] != 0) {
    FUN_0056e3b0(unaff_ESI[4]);
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

