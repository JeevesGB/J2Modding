// FUN_004639f8 at 004639f8

void FUN_004639f8(void)

{
  int iVar1;
  int *piVar2;
  int *unaff_EDI;
  
  for (piVar2 = (int *)*unaff_EDI; piVar2 != (int *)unaff_EDI[1]; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_00462a71();
      FUN_0056e3b0(iVar1);
    }
  }
  piVar2 = (int *)unaff_EDI[4];
  unaff_EDI[1] = *unaff_EDI;
  for (; piVar2 != (int *)unaff_EDI[5]; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_0056e3b0(*piVar2);
    }
  }
  unaff_EDI[5] = unaff_EDI[4];
  for (piVar2 = (int *)unaff_EDI[0xc]; piVar2 != (int *)unaff_EDI[0xd]; piVar2 = piVar2 + 1) {
    FUN_0056e3b0(*piVar2);
  }
  unaff_EDI[0xd] = unaff_EDI[0xc];
  for (piVar2 = (int *)unaff_EDI[0x10]; piVar2 != (int *)unaff_EDI[0x11]; piVar2 = piVar2 + 1) {
    FUN_0056e3b0(*piVar2);
  }
  unaff_EDI[0x11] = unaff_EDI[0x10];
  for (piVar2 = (int *)unaff_EDI[8]; piVar2 != (int *)unaff_EDI[9]; piVar2 = piVar2 + 1) {
    FUN_0056e3b0(*piVar2);
  }
  unaff_EDI[9] = unaff_EDI[8];
  for (piVar2 = (int *)unaff_EDI[0x14]; piVar2 != (int *)unaff_EDI[0x15]; piVar2 = piVar2 + 1) {
    FUN_0056e3b0(*piVar2);
  }
  unaff_EDI[0x15] = unaff_EDI[0x14];
  FUN_00401333(8,10,FUN_00467ce6);
  FUN_00401333(8,100,FUN_00467ce6);
  FUN_00401333(8,200,FUN_00467ce6);
  if (unaff_EDI[0x14] != 0) {
    FUN_0056e3b0(unaff_EDI[0x14]);
  }
  if (unaff_EDI[0x10] != 0) {
    FUN_0056e3b0(unaff_EDI[0x10]);
  }
  if (unaff_EDI[0xc] != 0) {
    FUN_0056e3b0(unaff_EDI[0xc]);
  }
  if (unaff_EDI[8] != 0) {
    FUN_0056e3b0(unaff_EDI[8]);
  }
  if (unaff_EDI[4] != 0) {
    FUN_0056e3b0(unaff_EDI[4]);
  }
  if (*unaff_EDI != 0) {
    FUN_0056e3b0(*unaff_EDI);
    return;
  }
  return;
}

