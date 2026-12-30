// FUN_00691a80 at 00691a80

void FUN_00691a80(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)(unaff_ESI[1] - *unaff_ESI & 0xfffffff8U)) {
    do {
      iVar1 = *(int *)(*unaff_ESI + iVar2 * 8);
      if (iVar1 != 0) {
        FUN_0056e3b0(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_ESI[1] - *unaff_ESI >> 3);
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

