// FUN_004bf931 at 004bf931

undefined4 FUN_004bf931(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  char *_Str2;
  
  iVar2 = 0;
  _Str2 = (char *)(unaff_ESI + 0x14);
  do {
    iVar1 = __stricmp(param_1,_Str2);
    iVar2 = iVar2 + 1;
    if (iVar1 == 0) {
      return *(undefined4 *)(unaff_ESI + (iVar2 * 0x15 + param_2) * 4);
    }
    _Str2 = _Str2 + 0x54;
  } while (iVar2 < 0x10);
  DebugBreak();
  return 2;
}

