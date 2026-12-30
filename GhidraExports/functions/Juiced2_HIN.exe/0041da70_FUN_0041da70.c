// FUN_0041da70 at 0041da70

void FUN_0041da70(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar2 = 0;
  if (0 < (int)(unaff_ESI[1] - *unaff_ESI & 0xfffffffcU)) {
    do {
      iVar1 = *(int *)(*unaff_ESI + iVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x6c) != 0) {
          FUN_0056e3b0(*(int *)(iVar1 + 0x6c));
        }
        if (*(int *)(iVar1 + 0x5c) != 0) {
          FUN_0056e3b0(*(int *)(iVar1 + 0x5c));
        }
        FUN_0056e3b0(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_ESI[1] - *unaff_ESI >> 2);
  }
  iVar2 = *unaff_ESI;
  unaff_ESI[1] = iVar2;
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
  }
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[1] = 0;
  return;
}

