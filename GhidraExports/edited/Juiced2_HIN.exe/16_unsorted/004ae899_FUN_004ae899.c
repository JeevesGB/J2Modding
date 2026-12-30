// FUN_004ae899 at 004ae899

undefined4 FUN_004ae899(int *param_1)

{
  char cVar1;
  char *_String;
  undefined4 uVar2;
  char *pcVar3;
  int iStack_18;
  
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = _String;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar3 - (int)(_String + 1)) < 0x40) {
    pcVar3 = __strlwr(_String);
    FUN_0040c570(pcVar3);
    FUN_0042a629();
    if (iStack_18 != 0) {
      FUN_0056e3b0(iStack_18);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

