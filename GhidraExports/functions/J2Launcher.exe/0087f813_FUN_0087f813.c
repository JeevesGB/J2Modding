// FUN_0087f813 at 0087f813

undefined4 FUN_0087f813(short *param_1,undefined4 param_2,wchar_t *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_005dcc1e(param_1);
  iVar5 = 0;
  _wmemset(param_3,L'\0',param_4);
  iVar2 = iVar1 + -1;
  while( true ) {
    if (iVar2 < 0) {
      return 0;
    }
    if (param_1[iVar2] == 0x5c) break;
    iVar2 = iVar2 + -1;
  }
  if (iVar2 == -1) {
    return 0;
  }
  if (iVar1 + -1 <= iVar2 + 1) {
    return 0;
  }
  if (0 < iVar1) {
    iVar4 = (int)param_3 - (int)param_1;
    do {
      if ((iVar5 < iVar2 + 1) || (*param_1 == 0x2e)) {
        sVar3 = *param_1;
      }
      else {
        sVar3 = *param_1 + 0x390;
      }
      *(short *)(iVar4 + (int)param_1) = sVar3;
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 1;
    } while (iVar5 < iVar1);
  }
  return 1;
}

