// FUN_004d3948 at 004d3948

undefined4 FUN_004d3948(int *param_1)

{
  char cVar1;
  char *_String;
  char *pcVar2;
  
  FUN_0042a3e0();
  FUN_0042a3e0();
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar2 = _String;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(_String + 1)) < 0x40) {
    pcVar2 = __strlwr(_String);
    FUN_0040c974(pcVar2);
    FUN_004dfabc();
  }
  FUN_004d3929();
  return 1;
}

