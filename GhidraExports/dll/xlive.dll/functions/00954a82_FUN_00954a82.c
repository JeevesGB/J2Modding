// FUN_00954a82 at 00954a82

void __thiscall FUN_00954a82(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int local_8;
  
  local_8 = 0;
  FUN_0093aea2(*param_1,&local_8);
  if (local_8 == 0) {
    return;
  }
  if (*param_2 == 0) {
    iVar1 = FUN_0093acd6(*param_1);
  }
  else {
    iVar1 = param_2[1];
  }
  if (iVar1 == 0) {
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      pwVar6 = L"EndNormalDisable";
      pwVar5 = L"NormalDisable";
    }
    else {
      if (*param_2 == 0) {
        uVar4 = *param_1;
        if (((byte)DAT_00ab6418 & 2) == 0) {
          if (param_2[2] == 0) {
            iVar1 = FUN_0093eb98(uVar4);
            iVar2 = FUN_00949138();
            uVar3 = (uint)(iVar2 == iVar1);
          }
          else {
            uVar3 = param_2[3];
          }
          if ((uVar3 != 0) &&
             (iVar1 = FUN_0093af97(uVar4,L"NormalHover",0,L"EndNormalHover"), -1 < iVar1)) {
            return;
          }
          if ((param_2[2] != 0) && (param_2[3] == 0)) {
            pwVar6 = L"EndNormalKillHover";
            pwVar5 = L"NormalKillHover";
            goto LAB_00954c22;
          }
        }
        pwVar6 = L"EndNormal";
        pwVar5 = L"Normal";
        goto LAB_00954c22;
      }
      pwVar6 = L"EndKillFocus";
      pwVar5 = L"KillFocus";
    }
  }
  else if ((*param_2 == 0) || (iVar1 = FUN_0093860f(), iVar1 == 0)) {
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      uVar4 = *param_1;
      if (((byte)DAT_00ab6418 & 2) == 0) {
        if (param_2[2] == 0) {
          iVar1 = FUN_0093eb98(uVar4);
          iVar2 = FUN_00949138();
          uVar3 = (uint)(iVar2 == iVar1);
        }
        else {
          uVar3 = param_2[3];
        }
        if ((uVar3 != 0) &&
           (iVar1 = FUN_0093af97(uVar4,L"FocusHover",0,L"EndFocusHover"), -1 < iVar1)) {
          return;
        }
        if ((param_2[2] != 0) && (param_2[3] == 0)) {
          pwVar6 = L"EndFocusKillHover";
          pwVar5 = L"FocusKillHover";
          goto LAB_00954c22;
        }
      }
      pwVar6 = L"EndFocus";
      pwVar5 = L"Focus";
      goto LAB_00954c22;
    }
    pwVar6 = L"EndFocusDisable";
    pwVar5 = L"FocusDisable";
  }
  else if ((*(byte *)(param_1 + 4) & 1) == 0) {
    pwVar6 = L"EndInitFocusDisable";
    pwVar5 = L"InitFocusDisable";
  }
  else {
    pwVar6 = L"EndInitFocus";
    pwVar5 = L"InitFocus";
  }
  uVar4 = *param_1;
LAB_00954c22:
  FUN_0093aff3(uVar4,pwVar5,pwVar6,0,0);
  return;
}

