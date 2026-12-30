// FUN_01037009 at 01037009

int * FUN_01037009(int *param_1,int param_2,char *param_3)

{
  char cVar1;
  int *piVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    piVar2 = param_1;
    if (param_3 != (char *)0x0) {
      do {
        if ((char)*piVar2 == '\0') break;
        piVar2 = (int *)((int)piVar2 + 1);
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      if (param_2 != 0) {
        do {
          cVar1 = *param_3;
          *(char *)piVar2 = cVar1;
          piVar2 = (int *)((int)piVar2 + 1);
          param_3 = param_3 + 1;
          if (cVar1 == '\0') break;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        if (param_2 != 0) {
          return (int *)0x0;
        }
        *(char *)param_1 = '\0';
        piVar2 = __errno();
        return piVar2;
      }
    }
    *(char *)param_1 = '\0';
  }
  return param_1;
}

