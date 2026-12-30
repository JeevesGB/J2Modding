// FUN_007905b0 at 007905b0

char * FUN_007905b0(char *param_1)

{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = (char *)FUN_005da430(param_1,0);
  while ((pcVar1 != param_1 && (pcVar1 = pcVar1 + -1, *pcVar1 == ' '))) {
    *pcVar1 = '\0';
  }
  return param_1;
}

