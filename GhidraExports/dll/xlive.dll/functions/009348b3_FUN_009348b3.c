// FUN_009348b3 at 009348b3

int FUN_009348b3(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (unaff_ESI[2] < param_1) {
    piVar1 = (int *)unaff_ESI[4];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_00936e15(0xc);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      iVar3 = unaff_ESI[1];
      while( true ) {
        iVar2 = FUN_00936e15(iVar3);
        piVar1[1] = iVar2;
        if (iVar2 != 0) break;
        if (iVar3 == *unaff_ESI) {
          FUN_00936e40(piVar1);
          return 0;
        }
        iVar3 = iVar3 >> 1;
      }
      *piVar1 = iVar3;
      unaff_ESI[1] = iVar3 * 2;
    }
    else {
      unaff_ESI[4] = piVar1[2];
    }
    piVar1[2] = unaff_ESI[3];
    unaff_ESI[3] = (int)piVar1;
    unaff_ESI[2] = *piVar1;
  }
  unaff_ESI[2] = unaff_ESI[2] - param_1;
  return *(int *)(unaff_ESI[3] + 4) + unaff_ESI[2];
}

