// FUN_004bf064 at 004bf064

undefined4 FUN_004bf064(char *param_1,int param_2)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = 0;
  _Str2 = (char *)(unaff_EDI + 0x28);
  do {
    iVar1 = __stricmp(param_1,_Str2);
    if (iVar1 == 0) {
      return *(undefined4 *)(unaff_EDI + 0x68 + (iVar2 * 0x15 + param_2) * 4);
    }
    iVar2 = iVar2 + 1;
    _Str2 = _Str2 + 0x54;
  } while (iVar2 < 0xd);
  DebugBreak();
  return 2;
}

