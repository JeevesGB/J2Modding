// FUN_00b2d254 at 00b2d254

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00b2d254(char *param_1,char param_2)

{
  char *pcVar1;
  char *local_8;
  
  local_8 = (char *)0x0;
  if (param_1 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    for (; (pcVar1 = local_8, *param_1 != '\0' && (pcVar1 = param_1, *param_1 != param_2));
        param_1 = (char *)(*_DAT_100111a0)(param_1)) {
    }
  }
  return pcVar1;
}

