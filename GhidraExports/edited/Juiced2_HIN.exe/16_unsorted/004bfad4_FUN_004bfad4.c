// FUN_004bfad4 at 004bfad4

void FUN_004bfad4(undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *_Str2;
  
  iVar1 = *(int *)(in_EAX + 0x24);
  puVar2 = FUN_004bf12b();
  iVar4 = 0;
  _Str2 = (char *)(puVar2 + 5);
  do {
    iVar3 = __stricmp((char *)(in_EAX + 0x2c),_Str2);
    iVar4 = iVar4 + 1;
    if (iVar3 == 0) {
      puVar2[iVar4 * 0x15 + iVar1] = param_1;
      return;
    }
    _Str2 = _Str2 + 0x54;
  } while (iVar4 < 0x10);
  DebugBreak();
  return;
}

