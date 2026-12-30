// FUN_00784992 at 00784992

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00784992(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char local_54 [80];
  
  local_54[0x4c] = -99;
  local_54[0x4d] = 'I';
  local_54[0x4e] = 'x';
  local_54[0x4f] = '\0';
  iVar5 = 0;
  if (param_2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar4 = 0;
    iVar2 = param_2[2];
    if (0 < *param_2) {
      do {
        cVar1 = *(char *)(iVar5 + iVar2);
        if ((cVar1 == '\x7f') || (((cVar1 < ' ' && (cVar1 != '\n')) && (cVar1 != '\r')))) {
          local_54[iVar4] = '.';
        }
        else {
          local_54[iVar4] = cVar1;
        }
        iVar4 = iVar4 + 1;
        if (0x4f < iVar4) {
          iVar4 = FUN_00761deb(param_1,local_54,iVar4);
          if (iVar4 < 1) {
            return 0;
          }
          iVar4 = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *param_2);
      if ((0 < iVar4) && (iVar5 = FUN_00761deb(param_1,local_54,iVar4), iVar5 < 1)) {
        return 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

