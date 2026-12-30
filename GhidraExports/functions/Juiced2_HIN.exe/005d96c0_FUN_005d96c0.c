// FUN_005d96c0 at 005d96c0

void __fastcall FUN_005d96c0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  for (pcVar2 = param_1;
      (((cVar1 = *pcVar2, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\r')) &&
      ((cVar1 != '\n' && (cVar1 != '\0')))); pcVar2 = pcVar2 + 1) {
  }
  cVar1 = *pcVar2;
  *pcVar2 = '\0';
  _atol(param_1);
  *pcVar2 = cVar1;
  return;
}

