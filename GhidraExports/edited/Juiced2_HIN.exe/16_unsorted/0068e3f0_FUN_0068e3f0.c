// FUN_0068e3f0 at 0068e3f0

void FUN_0068e3f0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != (int *)0x0) {
    *unaff_ESI = 0;
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar2 = DAT_0078f290;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 1;
  unaff_ESI[3] = iVar2;
  unaff_ESI[4] = -1;
  unaff_ESI[5] = -1;
  return;
}

