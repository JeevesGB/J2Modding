// FUN_00784599 at 00784599

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char * FUN_00784599(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  char *local_10;
  char *local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x7845a4;
  if (param_3 == (char *)0x0) {
LAB_007845ad:
    pcVar1 = (char *)0x0;
  }
  else {
    if (param_1 == 0) {
      pcVar1 = _getenv(param_3);
      return pcVar1;
    }
    if (param_2 == (char *)0x0) {
LAB_007845fa:
      local_10 = s_default_00c7f4c0;
      local_c = param_3;
      iVar2 = FUN_00769c61(*(undefined4 *)(param_1 + 8),&local_10);
      if (iVar2 == 0) goto LAB_007845ad;
    }
    else {
      local_c = param_3;
      local_10 = param_2;
      iVar2 = FUN_00769c61(*(undefined4 *)(param_1 + 8),&local_10);
      if (iVar2 == 0) {
        iVar2 = 4;
        bVar3 = true;
        pcVar1 = &DAT_00c871e0;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar3 = *param_2 == *pcVar1;
          param_2 = param_2 + 1;
          pcVar1 = pcVar1 + 1;
        } while (bVar3);
        if ((bVar3) && (pcVar1 = _getenv(param_3), pcVar1 != (char *)0x0)) {
          return pcVar1;
        }
        goto LAB_007845fa;
      }
    }
    pcVar1 = *(char **)(iVar2 + 8);
  }
  return pcVar1;
}

