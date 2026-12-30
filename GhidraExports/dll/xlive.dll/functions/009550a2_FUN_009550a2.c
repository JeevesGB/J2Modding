// FUN_009550a2 at 009550a2

void __thiscall FUN_009550a2(byte *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int local_8;
  
  local_8 = 0;
  FUN_0093aea2(param_2,&local_8);
  if (local_8 == 0) {
    return;
  }
  if (*param_3 == 0) {
    iVar3 = FUN_0093acd6(param_2);
  }
  else {
    iVar3 = param_3[1];
  }
  uVar1 = FUN_0093eb98(param_2);
  iVar2 = FUN_0095324e(uVar1);
  if ((*param_1 & 2) == 0) {
    if (*param_3 != 0) {
      FUN_009387e0(param_2,param_3[1]);
      return;
    }
    FUN_00954a3a(param_2,param_3);
    return;
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      pwVar6 = L"EndNormalCheckDisable";
      pwVar5 = L"NormalCheckDisable";
    }
    else {
      if (((byte)DAT_00ab6418 & 2) == 0) {
        if (param_3[2] == 0) {
          iVar3 = FUN_0093eb98(param_2);
          iVar2 = FUN_00949138();
          uVar4 = (uint)(iVar2 == iVar3);
        }
        else {
          uVar4 = param_3[3];
        }
        if ((uVar4 != 0) &&
           (iVar3 = FUN_0093af97(param_2,L"NormalCheckHover",0,L"EndNormalCheckHover"), -1 < iVar3))
        {
          return;
        }
        if ((param_3[2] != 0) && (param_3[3] == 0)) {
          pwVar6 = L"EndNormalCheckKillHover";
          pwVar5 = L"NormalCheckKillHover";
          goto LAB_00955235;
        }
      }
      pwVar6 = L"EndNormalCheck";
      pwVar5 = L"NormalCheck";
    }
  }
  else if ((*param_3 == 0) || (iVar3 = FUN_0093860f(), iVar3 == 0)) {
    if (iVar2 == 0) {
      pwVar6 = L"EndFocusCheckDisable";
      pwVar5 = L"FocusCheckDisable";
    }
    else {
      if (((byte)DAT_00ab6418 & 2) == 0) {
        if (param_3[2] == 0) {
          iVar3 = FUN_0093eb98(param_2);
          iVar2 = FUN_00949138();
          uVar4 = (uint)(iVar2 == iVar3);
        }
        else {
          uVar4 = param_3[3];
        }
        if ((uVar4 != 0) &&
           (iVar3 = FUN_0093af97(param_2,L"FocusCheckHover",0,L"EndFocusCheckHover"), -1 < iVar3)) {
          return;
        }
        if ((param_3[2] != 0) && (param_3[3] == 0)) {
          pwVar6 = L"EndFocusCheckKillHover";
          pwVar5 = L"FocusCheckKillHover";
          goto LAB_00955235;
        }
      }
      pwVar6 = L"EndFocusCheck";
      pwVar5 = L"FocusCheck";
    }
  }
  else if (iVar2 == 0) {
    pwVar6 = L"EndInitFocusCheckDisable";
    pwVar5 = L"InitFocusCheckDisable";
  }
  else {
    pwVar6 = L"EndInitFocusCheck";
    pwVar5 = L"InitFocusCheck";
  }
LAB_00955235:
  FUN_0093aff3(param_2,pwVar5,pwVar6,0,0);
  return;
}

