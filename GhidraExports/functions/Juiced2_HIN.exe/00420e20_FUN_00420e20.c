// FUN_00420e20 at 00420e20

bool FUN_00420e20(void)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[0x2c0];
  if (iVar1 == 0) {
    unaff_ESI[0x2d] = unaff_ESI[0x25];
    unaff_ESI[6] = unaff_ESI[5];
    unaff_ESI[0x20] = unaff_ESI[0x1f];
    unaff_ESI[0x1e] = 0;
    unaff_ESI[0x1f] = 0;
    unaff_ESI[5] = 0;
    (**(code **)(*unaff_ESI + 0x28))(unaff_ESI[3]);
    FUN_004320d2();
    unaff_ESI[0x2a9] = unaff_ESI[0x2d];
    unaff_ESI[0x2a7] = unaff_ESI[6];
    unaff_ESI[0x2a8] = unaff_ESI[0x20];
  }
  unaff_ESI[0x2c0] = 2;
  return iVar1 == 0;
}

