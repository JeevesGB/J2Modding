// FUN_004be7b3 at 004be7b3

void FUN_004be7b3(undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *_Str2;
  
  iVar1 = *(int *)(in_EAX + 0x28);
  puVar2 = FUN_004be809();
  iVar4 = 0;
  _Str2 = (char *)(puVar2 + 10);
  do {
    iVar3 = __stricmp((char *)(in_EAX + 0x2c),_Str2);
    if (iVar3 == 0) {
      puVar2[iVar4 * 0x15 + iVar1 + 0x1a] = param_1;
      return;
    }
    iVar4 = iVar4 + 1;
    _Str2 = _Str2 + 0x54;
  } while (iVar4 < 0xd);
  DebugBreak();
  return;
}

