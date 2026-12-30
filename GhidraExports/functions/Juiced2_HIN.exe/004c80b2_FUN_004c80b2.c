// FUN_004c80b2 at 004c80b2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004c80b2(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  
  FUN_004010a1();
  DAT_0077d830._0_1_ = 0;
  DAT_0077d87c = *(char *)(unaff_EDI + 4);
  DAT_0077d895 = 1;
  FUN_004f4b92();
  FUN_004f6f78();
  DAT_0077d834 = 1;
  DAT_0077d878 = unaff_EDI[3];
  DAT_0077d855 = *(undefined1 *)(unaff_EDI + 4);
  DAT_0077d850 = *unaff_EDI;
  DAT_0077d84c = unaff_EDI[1];
  DAT_0077d89a = (short)*(char *)((int)unaff_EDI + 10);
  DAT_0077d898 = *(undefined1 *)((int)unaff_EDI + 9);
  DAT_0077d854 = *(char *)((int)unaff_EDI + 0x11);
  if ((DAT_0077d854 == '\0') ||
     (cVar1 = DAT_0077d87c / DAT_0077d854, DAT_0077d87c / DAT_0077d854 == '\0')) {
    cVar1 = DAT_0077d87c;
  }
  iVar2 = 0;
  do {
    (&DAT_0077d87d)[iVar2] = (char)iVar2;
    iVar3 = iVar2 + 1;
    (&DAT_0077d885)[iVar2] = 0x7f;
    (&DAT_0077d88d)[iVar2] = (char)(iVar2 % (int)cVar1);
    iVar2 = iVar3;
  } while (iVar3 < 8);
  _DAT_0077d89c = unaff_EDI[5];
  _DAT_0077d8a4 = unaff_EDI[6];
  _DAT_0077d8a8 = unaff_EDI[7];
  _DAT_0077d858 = unaff_EDI[9];
  DAT_007988e0 = *unaff_EDI;
  DAT_007988e8 = unaff_EDI[1];
  DAT_007a0a04 = &DAT_0077d830;
  if (param_1 != (undefined4 *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  return;
}

