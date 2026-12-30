// FUN_00610ab0 at 00610ab0

int FUN_00610ab0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(*unaff_ESI + 0xc) == 0) {
    iVar3 = unaff_ESI[6];
  }
  else {
    uVar4 = 0x1800;
    if ((unaff_ESI[8] != 0) || ((uint)unaff_ESI[2] < (uint)(unaff_ESI[4] + unaff_EDI))) {
      unaff_ESI[8] = 0;
      unaff_ESI[4] = 0;
      uVar4 = 0x2800;
    }
    piVar1 = *(int **)(*unaff_ESI + 8);
    iVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,unaff_ESI[4] * unaff_ESI[3],unaff_ESI[3] * unaff_EDI,unaff_ESI + 6,
                       uVar4);
    iVar3 = unaff_ESI[6];
    if (iVar2 == 0) {
      unaff_ESI[7] = 1;
      unaff_ESI[4] = unaff_ESI[4] + unaff_EDI;
      return iVar3;
    }
  }
  return iVar3;
}

