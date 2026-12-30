// FUN_006a1460 at 006a1460

void FUN_006a1460(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int *unaff_EDI;
  
  *unaff_ESI = *unaff_EDI;
  unaff_ESI[1] = unaff_EDI[1];
  unaff_ESI[2] = unaff_EDI[2];
  unaff_ESI[3] = unaff_EDI[3];
  unaff_ESI[4] = unaff_EDI[4];
  piVar1 = (int *)unaff_EDI[5];
  unaff_ESI[5] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar1 + 4) + 4 + (int)piVar1));
  }
  unaff_ESI[6] = 0;
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(*unaff_ESI + 4) + 4) + 8 + *unaff_ESI));
  iVar2 = unaff_EDI[6];
  if (iVar2 != unaff_ESI[6]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = unaff_ESI[6];
    unaff_ESI[6] = unaff_EDI[6];
    if (iVar2 != 0) {
      FUN_0056cd30();
    }
  }
  return;
}

