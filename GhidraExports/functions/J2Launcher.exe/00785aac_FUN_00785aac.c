// FUN_00785aac at 00785aac

char * FUN_00785aac(char *param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      if (*param_1 == '\0') {
        return (char *)0x0;
      }
      if (*param_1 == param_2) {
        return param_1;
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 < param_3);
  }
  return (char *)0x0;
}

