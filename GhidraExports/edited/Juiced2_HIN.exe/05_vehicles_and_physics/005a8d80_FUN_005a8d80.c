// FUN_005a8d80 at 005a8d80

void FUN_005a8d80(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[9] = 8;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x20,0x10,0,0,piVar1);
  piVar1 = (int *)(iVar2 + (unaff_ESI[9] - 1 >> 1) * 4);
  unaff_ESI[8] = iVar2;
  FUN_005a8ed0();
  unaff_ESI[3] = piVar1;
  iVar2 = *piVar1;
  unaff_ESI[1] = iVar2;
  unaff_ESI[2] = iVar2 + 0x80;
  unaff_ESI[7] = piVar1;
  iVar2 = *piVar1;
  unaff_ESI[5] = iVar2;
  unaff_ESI[6] = iVar2 + 0x80;
  *unaff_ESI = unaff_ESI[1];
  unaff_ESI[4] = unaff_ESI[5];
  return;
}

