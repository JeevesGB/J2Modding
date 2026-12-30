// FUN_00868fcb at 00868fcb

undefined4 FUN_00868fcb(undefined4 param_1,char *param_2,long *param_3)

{
  char cVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_3 = 0;
  param_3[1] = 0;
  lVar2 = strtol(param_2,(char **)0x0,10);
  *param_3 = lVar2;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  puVar4 = (undefined4 *)0x0;
  while( true ) {
    if (*param_2 == '\0') {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_0086886f(8);
    if (puVar3 == (undefined4 *)0x0) break;
    puVar3[1] = param_2;
    *puVar3 = 0;
    if (puVar4 == (undefined4 *)0x0) {
      param_3[1] = (long)puVar3;
    }
    else {
      *puVar4 = puVar3;
    }
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar3;
    } while (cVar1 != '\0');
  }
  return 0x3c;
}

