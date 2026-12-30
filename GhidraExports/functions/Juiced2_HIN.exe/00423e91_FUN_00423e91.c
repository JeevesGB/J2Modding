// FUN_00423e91 at 00423e91

void FUN_00423e91(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_c [2];
  
  iVar3 = param_1[1] - *param_1 >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = __stricmp(*(char **)(*(int *)(*param_1 + iVar4 * 4) + 4),param_2);
      if (iVar1 == 0) {
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  piVar2 = FUN_00571db0();
  local_c[0] = (int *)FUN_0056e300(8,0x10,0,0,piVar2);
  if (local_c[0] == (int *)0x0) {
    local_c[0] = (int *)0x0;
  }
  else {
    *local_c[0] = iVar3;
    local_c[0][1] = 0;
    FUN_0040cb25(param_2);
  }
  FUN_0042a6cb(local_c);
  return;
}

