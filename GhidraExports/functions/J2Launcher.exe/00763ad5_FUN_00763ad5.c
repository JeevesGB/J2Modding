// FUN_00763ad5 at 00763ad5

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int __thiscall FUN_00763ad5(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  
  pbVar3 = *(byte **)((int)param_2 + 8);
  iVar4 = *param_1;
  iVar5 = *(int *)param_2;
  param_2 = (byte *)param_1[2];
  while ((0 < iVar4 && (iVar1 = _isspace((uint)*param_2), iVar1 != 0))) {
    iVar4 = iVar4 + -1;
    param_2 = param_2 + 1;
  }
  while ((0 < iVar5 && (iVar1 = _isspace((uint)*pbVar3), iVar1 != 0))) {
    iVar5 = iVar5 + -1;
    pbVar3 = pbVar3 + 1;
  }
  while ((0 < iVar4 && (iVar1 = _isspace((uint)param_2[iVar4 + -1]), iVar1 != 0))) {
    iVar4 = iVar4 + -1;
  }
  while ((0 < iVar5 && (iVar1 = _isspace((uint)pbVar3[iVar5 + -1]), iVar1 != 0))) {
    iVar5 = iVar5 + -1;
  }
  if (0 < iVar4) {
    do {
      if (iVar5 < 1) break;
      iVar1 = _tolower((uint)*param_2);
      iVar2 = _tolower((uint)*pbVar3);
      if (iVar1 != iVar2) {
        return iVar1 - iVar2;
      }
      param_2 = param_2 + 1;
      pbVar3 = pbVar3 + 1;
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -1;
      if (iVar4 < 1) goto LAB_00763bee;
      if (iVar5 < 1) break;
      iVar1 = _isspace((uint)*param_2);
      if ((iVar1 != 0) && (iVar1 = _isspace((uint)*pbVar3), iVar1 != 0)) {
        do {
          iVar1 = _isspace((uint)*param_2);
          if (iVar1 == 0) break;
          iVar4 = iVar4 + -1;
          param_2 = param_2 + 1;
        } while (0 < iVar4);
        do {
          iVar1 = _isspace((uint)*pbVar3);
          if (iVar1 == 0) break;
          iVar5 = iVar5 + -1;
          pbVar3 = pbVar3 + 1;
        } while (0 < iVar5);
      }
    } while (0 < iVar4);
    if (0 < iVar4) goto LAB_00763bfa;
  }
LAB_00763bee:
  if (iVar5 < 1) {
    return 0;
  }
LAB_00763bfa:
  return iVar4 - iVar5;
}

