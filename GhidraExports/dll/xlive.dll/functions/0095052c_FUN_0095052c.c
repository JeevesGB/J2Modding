// FUN_0095052c at 0095052c

int __thiscall FUN_0095052c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  HKL pHVar3;
  int iVar4;
  uint uVar5;
  void *_Dst;
  wchar_t *pwVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1[0x4a] != 0) {
    return 0;
  }
  local_8 = 0;
  param_1[0x4a] = 1;
  local_10 = (*DAT_00ab7c24)(param_2);
  if (local_10 == 0) {
LAB_009506c5:
    local_8 = -0x7fff0001;
    goto LAB_00950820;
  }
  pHVar3 = GetKeyboardLayout(0);
  if ((((uint)pHVar3 & 0x3ff) == 0x12) ||
     (((((uint)pHVar3 & 0x3ff) == 4 && (((ushort)pHVar3 & 0xfc00) == 0x800)) &&
      ((iVar4 = FUN_0094c957(), iVar4 != 0 || (DAT_00ab7c48 != 0)))))) {
    local_18 = 1;
  }
  else {
    local_18 = 0;
  }
  uVar5 = (*DAT_00ab7c18)(local_10,0,0,0);
  if ((uint)param_1[0x4d] <= uVar5) {
    FUN_00936e40(param_1[0x4c]);
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    if (uVar5 == 0) goto LAB_009506c5;
    _Dst = (void *)FUN_00936e15(uVar5);
    param_1[0x4c] = (int)_Dst;
    if (_Dst == (void *)0x0) {
      local_8 = -0x7ff8fff2;
      goto LAB_00950820;
    }
    memset(_Dst,0,uVar5);
    *(uint *)param_1[0x4c] = uVar5;
    param_1[0x4d] = uVar5;
  }
  (*DAT_00ab7c18)(local_10,0,param_1[0x4c],param_1[0x4d]);
  if (*(int *)(param_1[0x4c] + 0x14) == 0) {
    *(undefined4 *)(param_1[0x4c] + 0x14) = 9;
  }
  uVar5 = *(uint *)(param_1[0x4c] + 0x14);
  (*DAT_00ab7c08)(local_10,0x16,0,(*(uint *)(param_1[0x4c] + 0xc) / uVar5) * uVar5);
  (*DAT_00ab7c18)(local_10,0,param_1[0x4c],param_1[0x4d]);
  if (*(int *)(param_1[0x4c] + 0x14) == 0) {
    *(undefined4 *)(param_1[0x4c] + 0x14) = 9;
  }
  piVar1 = param_1 + 0x46;
  if ((*piVar1 == 0) && (param_1[0x4c] != 0)) {
    pwVar6 = L"XuiHorzCandidateList";
    if (local_18 == 0) {
      pwVar6 = L"XuiCandidateList";
    }
    local_8 = FUN_00946df0(pwVar6,piVar1);
    if (local_8 < 0) goto LAB_00950820;
    if (param_1[0x4c] == 0) goto LAB_009506c5;
    uVar7 = FUN_0093eb31(*piVar1,DAT_00ab6264);
    FUN_0093e5b3(uVar7,&local_1c);
    *(int *)(local_1c + 4) = param_1[0x4c];
    *(int **)(local_1c + 0xa8) = param_1;
    FUN_0090f5b7(0x29);
    FUN_009455de(*piVar1,extraout_ECX);
    FUN_00938ce7(*param_1,&local_c);
    if (local_c == 0) {
LAB_0095073d:
      local_14 = *param_1;
    }
    else {
      do {
        local_14 = local_c;
        FUN_00938ce7(local_c,&local_c);
      } while (local_c != 0);
      if (local_14 == 0) goto LAB_0095073d;
    }
    FUN_00938c90(local_14,*piVar1);
  }
  if (*piVar1 != 0) {
    uVar7 = FUN_0093eb31(*piVar1,DAT_00ab6264);
    FUN_0093e5b3(uVar7,&local_1c);
    *(int *)(local_1c + 4) = param_1[0x4c];
    *(int **)(local_1c + 0xa8) = param_1;
  }
  iVar4 = *piVar1;
  if ((iVar4 != 0) && (iVar2 = param_1[0x4c], iVar2 != 0)) {
    uVar5 = *(uint *)(iVar2 + 8);
    uVar8 = *(uint *)(iVar2 + 0x14);
    if (local_18 == 0) {
      if (uVar5 < uVar8) {
        uVar8 = uVar5;
      }
      FUN_0094c752(iVar4,uVar8,&local_18,&local_1c);
    }
    else {
      if (uVar5 < uVar8) {
        uVar8 = uVar5;
      }
      FUN_0094c7e9(iVar4,uVar8,&local_18,&local_1c);
    }
    FUN_00938eb1(*piVar1,local_18,local_1c);
    FUN_0094e5c6(*piVar1);
    FUN_008b71ee(*piVar1,0,*(undefined4 *)(param_1[0x4c] + 8));
    FUN_009531f1(*piVar1,*(undefined4 *)(param_1[0x4c] + 0x10));
    FUN_008af695(*piVar1,*(undefined4 *)(param_1[0x4c] + 0xc));
  }
LAB_00950820:
  param_1[0x4a] = 0;
  (*DAT_00ab7c20)(param_2,local_10);
  if (local_8 < 0) {
    iVar4 = param_1[0x46];
    if (iVar4 != 0) {
      FUN_00945542(iVar4);
      param_1[0x46] = 0;
    }
    FUN_00936e40(param_1[0x4c]);
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
  }
  return local_8;
}

