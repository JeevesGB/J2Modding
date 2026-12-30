// FUN_00570130 at 00570130

void __fastcall FUN_00570130(undefined4 param_1,char *param_2)

{
  char cVar1;
  short *psVar2;
  int iVar3;
  short *unaff_ESI;
  
  iVar3 = 0;
  if ((unaff_ESI != (short *)0x0) && (*unaff_ESI != 0)) {
    iVar3 = 0;
    psVar2 = unaff_ESI;
    do {
      psVar2 = psVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (*psVar2 != 0);
  }
  psVar2 = unaff_ESI + iVar3;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *psVar2 = (short)cVar1;
    psVar2 = psVar2 + 1;
    cVar1 = *param_2;
  }
  *psVar2 = 0;
  return;
}

