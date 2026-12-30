// FUN_00517de6 at 00517de6

void FUN_00517de6(void)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  int *unaff_EDI;
  
  piVar1 = FUN_00517d93(in_EAX,(char *)unaff_EDI[2]);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
    piVar1 = in_EAX;
    while (*piVar1 != 0) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 4;
      if (2 < iVar2) {
        return;
      }
    }
    FUN_00517c94((void *)(iVar2 * 0x10),iVar2);
    in_EAX[iVar2 * 4] = 1;
    FUN_004f3eff(*(int **)((in_EAX + iVar2 * 4)[2] + 8),unaff_EDI,1,1);
  }
  return;
}

