// FUN_00971495 at 00971495

int __thiscall FUN_00971495(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  
LAB_009714a4:
  while( true ) {
    iVar4 = param_2[1];
    bVar3 = false;
    if (iVar4 != 5) break;
    if (param_2[0x1e] != 0) {
      FUN_009b269f(param_2[0x1e]);
      param_2[0x1e] = 0;
    }
    if (*(int *)(param_1 + 0x820) == 0) {
      bVar3 = true;
    }
    else {
      FUN_008c9297(0x38);
      FUN_0044fc25();
      iVar4 = FUN_00970546(0,0,*(undefined4 *)(param_1 + 0x824 + param_2[0x1c] * 4),param_2 + 0x1d);
      if (iVar4 < 0) goto LAB_009716dd;
    }
    param_2[1] = 7;
    if (!bVar3) {
LAB_009716df:
      if (*param_2 != 0) {
LAB_009716e4:
        param_2[1] = 99;
      }
      return *param_2;
    }
  }
  if (iVar4 != 7) {
    if (iVar4 == 99) {
      FUN_008c9297(0x39);
      FUN_0044fc25();
    }
    goto LAB_009716df;
  }
  if (param_2[0x1d] == 0) {
LAB_009715d6:
    if (param_2[0x1d] != 0) goto LAB_009716df;
    if (param_2[0x1c] != *(int *)(param_1 + 0x820)) {
      param_2[1] = 99;
      *param_2 = 0x1500f0;
      goto LAB_009714a4;
    }
    FUN_008c9297(0x38);
    FUN_0044fc25();
    FUN_008c9297(0x39);
    FUN_0044fc25();
    iVar4 = FUN_00970546(1,param_2[0x1e],param_2 + 2,param_2 + 0x1d);
    if (-1 < iVar4) {
      param_2[0x1e] = 0;
      param_2[0x1c] = param_2[0x1c] + 1;
      goto LAB_009716df;
    }
  }
  else {
    iVar4 = FUN_0096eb48(param_2[0x1d]);
    if (iVar4 == 0x1500f0) {
      piVar1 = param_2 + 0x1e;
      FUN_00970654(param_2[0x1d],piVar1);
      iVar4 = *piVar1;
      if (((*(int *)(iVar4 + 8) == 0) && (*(int *)(iVar4 + 0xc) == 0x99000)) ||
         ((*(char *)(iVar4 + 0x55c) != '\0' &&
          (iVar4 = _strnicmp((char *)(param_1 + 0xd8),(char *)(iVar4 + 0x55c),0x10), iVar4 != 0))))
      {
        iVar4 = StringCbPrintfA((char *)(param_1 + 0xd8),0x10,"%s",*piVar1 + 0x55c);
        if (iVar4 < 0) goto LAB_009716dd;
        iVar4 = *piVar1;
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x554);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 0x558);
      }
      else {
        iVar4 = *piVar1;
        if (*(int *)(iVar4 + 8) != 0 || *(int *)(iVar4 + 0xc) != 0) {
          if ((*(int *)(iVar4 + 0x554) != 0 || *(int *)(iVar4 + 0x558) != 0) &&
             ((*(int *)(iVar4 + 8) != *(int *)(iVar4 + 0x554) ||
              (*(int *)(iVar4 + 0xc) != *(int *)(iVar4 + 0x558))))) {
            *param_2 = -0x7feae6e0;
            goto LAB_009716e4;
          }
        }
      }
      FUN_009704ed(param_2[0x1d]);
      param_2[0x1d] = 0;
      param_2[0x1c] = param_2[0x1c] + 1;
      uVar2 = param_2[0x1c];
      if ((uVar2 < *(uint *)(param_1 + 0x820)) && (uVar2 < 4)) {
        iVar4 = FUN_00970546(0,*piVar1,*(undefined4 *)(param_1 + 0x824 + uVar2 * 4),param_2 + 0x1d);
        if (iVar4 < 0) goto LAB_009716dd;
        *piVar1 = 0;
      }
      goto LAB_009715d6;
    }
    if (-1 < iVar4) goto LAB_009715d6;
    if ((*(uint *)(param_1 + 0x820) < (uint)param_2[0x1c]) && (iVar4 == -0x7feae6f8)) {
      iVar4 = -0x7feae6ec;
    }
  }
LAB_009716dd:
  *param_2 = iVar4;
  goto LAB_009716df;
}

