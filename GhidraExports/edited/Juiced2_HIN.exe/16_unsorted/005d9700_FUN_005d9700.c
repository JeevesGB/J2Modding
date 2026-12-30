// FUN_005d9700 at 005d9700

float10 __fastcall FUN_005d9700(char *param_1)

{
  char cVar1;
  char *pcVar2;
  double dVar3;
  
  for (pcVar2 = param_1;
      (((cVar1 = *pcVar2, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\r')) &&
      ((cVar1 != '\n' && (cVar1 != '\0')))); pcVar2 = pcVar2 + 1) {
  }
  cVar1 = *pcVar2;
  *pcVar2 = '\0';
  dVar3 = _atof(param_1);
  *pcVar2 = cVar1;
  return (float10)dVar3;
}

