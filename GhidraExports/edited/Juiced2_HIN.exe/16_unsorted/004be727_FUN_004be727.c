// FUN_004be727 at 004be727

void FUN_004be727(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *_Str2;
  int iVar3;
  
  puVar1 = FUN_004be809();
  iVar3 = 0;
  _Str2 = (char *)(puVar1 + 10);
  do {
    iVar2 = __stricmp((char *)(param_1 + 0x2c),_Str2);
    if (iVar2 == 0) {
      puVar1[iVar3 * 0x15 + 0x1e] = 1;
      return;
    }
    iVar3 = iVar3 + 1;
    _Str2 = _Str2 + 0x54;
  } while (iVar3 < 0xd);
  DebugBreak();
  return;
}

