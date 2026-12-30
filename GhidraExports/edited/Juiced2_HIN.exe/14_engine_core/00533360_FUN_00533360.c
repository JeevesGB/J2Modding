// FUN_00533360 at 00533360

void FUN_00533360(void)

{
  char cVar1;
  int iVar2;
  char *in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CJETSndDShowStreamMgr::vftable;
  unaff_ESI[1] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  iVar2 = 0x18 - (int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[(int)unaff_ESI + iVar2] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  FUN_005333d0();
  unaff_ESI[0x4b] = 0;
  unaff_ESI[0x4c] = 0;
  unaff_ESI[0x4a] = 1;
  return;
}

