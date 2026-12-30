// FUN_0051b251 at 0051b251

void __fastcall FUN_0051b251(void *param_1)

{
  int iVar1;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x7f0) = 1;
  iVar1 = FUN_0051b297(param_1,unaff_EDI);
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_EDI + 0x7f0) = 0;
    *(undefined1 *)(unaff_EDI + 0x7e6) = 0;
  }
  return;
}

