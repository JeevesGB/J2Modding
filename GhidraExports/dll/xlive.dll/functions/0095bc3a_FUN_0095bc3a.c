// FUN_0095bc3a at 0095bc3a

void __thiscall FUN_0095bc3a(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  FUN_0093aea2(*param_1,&local_8);
  piVar5 = param_2;
  if (local_8 == 0) {
    return;
  }
  if (*param_2 == 0) {
    local_c = FUN_0093acd6(*param_1);
  }
  else {
    local_c = param_2[1];
  }
  uVar1 = FUN_0093eb98(*param_1);
  local_14 = FUN_0095324e(uVar1);
  if ((*(byte *)(param_1 + 2) & 2) == 0) {
    uVar1 = FUN_0093eb98(*param_1);
    iVar2 = FUN_0088a81b(uVar1);
    if (iVar2 == 0) goto LAB_0095bd09;
    if (local_14 == 0) {
      FUN_00939b63(local_8,L"PressDisable",&param_2);
      FUN_00939b63(local_8,L"EndPressDisable",&local_14);
      if ((int)param_2 < 0) {
        return;
      }
      if (local_14 < 0) {
        return;
      }
      pwVar7 = L"EndPressDisable";
      pwVar6 = L"PressDisable";
    }
    else if (local_c == 0) {
      pwVar7 = L"EndNormalPress";
      pwVar6 = L"NormalPress";
    }
    else {
      pwVar7 = L"EndPress";
      pwVar6 = L"Press";
    }
  }
  else {
LAB_0095bd09:
    if ((local_c != 0) || (iVar2 = FUN_00956497(), iVar2 == 0)) {
LAB_0095be61:
      local_10 = 0;
      FUN_0093e61e(*param_1,&local_10);
      if (local_10 != 0) {
        if (*piVar5 == 0) {
          FUN_00954a3a(*param_1,piVar5);
        }
        else {
          FUN_009532c1(local_10,piVar5[1]);
        }
      }
      return;
    }
    local_c = 0;
    FUN_00889e93(iVar2);
    iVar2 = FUN_0093eb98(*param_1);
    piVar5 = param_2;
    if (local_c != iVar2) goto LAB_0095be61;
    uVar1 = FUN_0093eb98(*param_1);
    iVar2 = FUN_008c11d3(uVar1);
    piVar5 = param_2;
    if (local_14 != 0) {
      iVar3 = *param_1;
      local_14 = iVar3;
      if (iVar2 == 0) {
        if (((byte)DAT_00ab6418 & 2) == 0) {
          if (param_2[2] == 0) {
            iVar2 = FUN_0093eb98(iVar3);
            iVar3 = FUN_00949138();
            uVar4 = (uint)(iVar3 == iVar2);
          }
          else {
            uVar4 = param_2[3];
          }
          iVar3 = local_14;
          if ((uVar4 != 0) &&
             (iVar2 = FUN_0093af97(local_14,L"NormalSelHover",0,L"EndNormalSelHover"), -1 < iVar2))
          {
            return;
          }
          if ((piVar5[2] != 0) && (piVar5[3] == 0)) {
            pwVar7 = L"EndNormalSelKillHover";
            pwVar6 = L"NormalSelKillHover";
            goto LAB_0095be57;
          }
        }
        pwVar7 = L"EndNormalSel";
        pwVar6 = L"NormalSel";
      }
      else {
        if (((byte)DAT_00ab6418 & 2) == 0) {
          if (param_2[2] == 0) {
            iVar2 = FUN_0093eb98(iVar3);
            iVar3 = FUN_00949138();
            uVar4 = (uint)(iVar3 == iVar2);
          }
          else {
            uVar4 = param_2[3];
          }
          iVar3 = local_14;
          if ((uVar4 != 0) &&
             (iVar2 = FUN_0093af97(local_14,L"NormalSelCheckHover",0,L"EndNormalSelCheckHover"),
             -1 < iVar2)) {
            return;
          }
          if ((piVar5[2] != 0) && (piVar5[3] == 0)) {
            pwVar7 = L"EndNormalSelCheckKillHover";
            pwVar6 = L"NormalSelCheckKillHover";
            goto LAB_0095be57;
          }
        }
        pwVar7 = L"EndNormalSelCheck";
        pwVar6 = L"NormalSelCheck";
      }
      goto LAB_0095be57;
    }
    if (iVar2 == 0) {
      pwVar7 = L"EndNormalSelDisable";
      pwVar6 = L"NormalSelDisable";
    }
    else {
      pwVar7 = L"EndNormalSelCheckDisable";
      pwVar6 = L"NormalSelCheckDisable";
    }
  }
  iVar3 = *param_1;
LAB_0095be57:
  FUN_0093aff3(iVar3,pwVar6,pwVar7,0,0);
  return;
}

