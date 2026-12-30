// FUN_005ac090 at 005ac090

void FUN_005ac090(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  int iVar3;
  
  unaff_ESI[1] = &DAT_00731c14;
  unaff_ESI[0x23] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x24] = 0x4001;
  *unaff_ESI = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -8;
  *unaff_ESI = IJETAtmosphere::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = IJETAtmosphere::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x88;
  iVar3 = *param_1;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + 4));
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 4) == -1) {
        InterlockedDecrement((LONG *)(iVar3 + 4));
        iVar3 = 0;
      }
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(iVar3 + 4));
      }
    }
  }
  unaff_ESI[0x1e] = iVar3;
  if (iVar3 != 0) {
    InterlockedDecrement((LONG *)(iVar3 + 4));
  }
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x21] = 0;
  *(undefined8 *)(unaff_ESI + 2) = 0;
  *(undefined8 *)(unaff_ESI + 4) = 0;
  *(undefined8 *)(unaff_ESI + 6) = 0;
  *(undefined8 *)(unaff_ESI + 8) = 0;
  *(undefined8 *)(unaff_ESI + 10) = 0;
  *(undefined8 *)(unaff_ESI + 0xc) = 0;
  *(undefined8 *)(unaff_ESI + 0xe) = 0;
  *(undefined8 *)(unaff_ESI + 0x10) = 0;
  *(undefined8 *)(unaff_ESI + 0x12) = 0;
  *(undefined8 *)(unaff_ESI + 0x14) = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x19] = 0;
  piVar1 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x450,0x10,0,0,piVar1);
  if (iVar3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_005ab7a0();
  }
  *puVar2 = 0x61666564;
  puVar2[1] = &DAT_00746c75;
  puVar2[0x5b] = 0;
  puVar2[0x57] = 0;
  puVar2[0x5d] = 0;
  puVar2[0x75] = 0;
  puVar2[0x5c] = 1;
  unaff_ESI[unaff_ESI[0x18] + 2] = puVar2;
  unaff_ESI[0x18] = unaff_ESI[0x18] + 1;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x16] = unaff_ESI[2];
  FUN_005ac270(1,(int)unaff_ESI);
  *(undefined4 *)(unaff_ESI[0x16] + 0x1d0) = 0x3f800000;
  DAT_007d472c[0x50] = 0x3f800000;
  *(undefined4 *)(unaff_ESI[0x16] + 0x1d4) = 0;
  (**(code **)(*DAT_007d472c + 0x28))(0);
  return;
}

