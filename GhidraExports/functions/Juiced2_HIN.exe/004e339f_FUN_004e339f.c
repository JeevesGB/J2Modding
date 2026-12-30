// FUN_004e339f at 004e339f

void FUN_004e339f(void)

{
  int iVar1;
  int unaff_EDI;
  
  FUN_0056a1a0("menu",0);
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp("size",(char *)(iVar1 + 0x110));
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_EDI + 0x90) = 2;
    return;
  }
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp("move",(char *)(iVar1 + 0x110));
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_EDI + 0x90) = 1;
    return;
  }
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp((char *)&PTR_DAT_00725954,(char *)(iVar1 + 0x110));
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_EDI + 0x90) = 3;
    return;
  }
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp("flip",(char *)(iVar1 + 0x110));
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_EDI + 0x90) = 4;
  }
  return;
}

