// FUN_004be5a5 at 004be5a5

void FUN_004be5a5(char *param_1,undefined4 param_2,int param_3)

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
      *(undefined4 *)(unaff_ESI + (iVar2 * 0x15 + param_3) * 4) = param_2;
      return;
    }
    _Str2 = _Str2 + 0x54;
  } while (iVar2 < 0x12);
  DebugBreak();
  return;
}

