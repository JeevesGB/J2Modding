// FUN_0094e733 at 0094e733

void __fastcall FUN_0094e733(undefined4 *param_1)

{
  wchar_t wVar1;
  HKEY pHVar2;
  int iVar3;
  HKL pHVar4;
  LSTATUS LVar5;
  uint uVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  uint uVar9;
  DWORD local_238;
  BYTE local_234 [4];
  int local_230;
  wchar_t *local_22c;
  undefined4 local_228;
  HKEY local_224;
  wchar_t *local_220;
  int local_21c;
  wchar_t *local_218;
  uint local_214;
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_218 = (wchar_t *)0x0;
  local_22c = (wchar_t *)0x0;
  if (DAT_00ab7c48 == 0) {
    local_21c = FUN_00949102(*param_1);
    uVar6 = FUN_0094c957();
    local_214 = uVar6;
    local_230 = (*DAT_00ab7c24)(local_21c);
    if (((uVar6 != 0) && (local_21c != 0)) && (local_230 != 0)) {
      local_228 = 0;
      if ((code *)param_1[0x4f] == (code *)0x0) {
        pHVar2 = (HKEY)(*DAT_00ab7bf4)(local_230);
        local_224 = pHVar2;
        if (uVar6 == 0x4040404) {
          iVar3 = (*DAT_00ab7bec)(pHVar2[0x49].unused);
          iVar3 = *(int *)(iVar3 + 0x18);
          if (iVar3 != 0) {
            uVar9 = *(uint *)(iVar3 + 0x9c);
            local_228 = *(undefined4 *)(iVar3 + 0xa0);
            local_220 = (wchar_t *)(iVar3 + 0x38);
LAB_0094e8fd:
            uVar6 = local_214;
            if ((local_220 != (wchar_t *)0x0) && (uVar9 < 0x7fffffff)) {
              pwVar7 = (wchar_t *)FUN_00936e15(uVar9 * 2 + 2);
              local_22c = pwVar7;
              if (pwVar7 == (wchar_t *)0x0) {
                local_218 = (wchar_t *)0x0;
                pHVar2 = local_224;
                uVar6 = local_214;
              }
              else {
                wcsncpy_s(pwVar7,uVar9 + 1,local_220,0xffffffff);
                pHVar2 = local_224;
                uVar6 = local_214;
                local_218 = pwVar7;
              }
            }
          }
        }
        else if (((uVar6 == 0x5010404) || (uVar6 == 0x5020404)) || (uVar6 == 0x5030804)) {
          iVar3 = (*DAT_00ab7bec)(pHVar2[0x49].unused);
          if ((*(int *)(iVar3 + 4) != 0) &&
             (iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x18), iVar3 != 0)) {
            uVar9 = *(uint *)(iVar3 + 0x60);
            local_228 = *(undefined4 *)(iVar3 + 100);
            local_220 = (wchar_t *)(iVar3 + 0x40);
            goto LAB_0094e8fd;
          }
        }
        (*DAT_00ab7be8)(pHVar2[0x49].unused);
        (*DAT_00ab7bf0)(local_230);
        pHVar4 = GetKeyboardLayout(0);
        if ((pHVar4 == (HKL)0xe00e0804) || (pHVar4 == (HKL)0xe0090404)) {
          local_214 = 1;
        }
        else {
          local_214 = 0;
          if ((uVar6 & 0xffff) == 0x404) {
            uVar6 = uVar6 & 0xffff0000;
            wcscpy_s(local_210,0x104,L"software\\microsoft\\windows\\currentversion\\");
            pwVar7 = L"MSTCIPH";
            if (uVar6 < 0x5010000) {
              pwVar7 = L"TINTLGNT";
            }
            FUN_0094cfd3(local_210,pwVar7);
            LVar5 = RegOpenKeyExW((HKEY)0x80000001,local_210,0,0x20019,&local_224);
            if (LVar5 == 0) {
              local_220 = (wchar_t *)0x4;
              LVar5 = RegQueryValueExW(local_224,L"Keyboard Mapping",(LPDWORD)0x0,&local_238,
                                       local_234,(LPDWORD)&local_220);
              if ((LVar5 == 0) &&
                 (((uVar6 < 0x5000001 && ((local_234[0] == '\"' || (local_234[0] == '#')))) ||
                  (((uVar6 == 0x5010000 || (uVar6 == 0x5020000)) &&
                   ((byte)(local_234[0] - 0x22) < 3)))))) {
                local_214 = 1;
              }
              RegCloseKey(local_224);
            }
          }
        }
        param_1[0x3e] = (uint)(local_214 == 0);
      }
      else {
        local_214 = 0;
        uVar6 = (*(code *)param_1[0x4f])(local_230,0,0,&local_228,param_1 + 0x3e,&local_214);
        if (((uVar6 != 0) && (uVar6 < 0x7fffffff)) &&
           (pwVar7 = (wchar_t *)FUN_00936e15(uVar6 * 2), local_22c = pwVar7,
           pwVar7 != (wchar_t *)0x0)) {
          (*(code *)param_1[0x4f])(local_230,uVar6,pwVar7,&local_228,param_1 + 0x3e,&local_214);
          local_218 = pwVar7;
        }
      }
      param_1[0x3f] = local_228;
      (*DAT_00ab7c20)(local_21c,local_230);
      goto LAB_0094eac4;
    }
  }
  else {
    local_21c = 0;
    local_218 = (wchar_t *)FUN_0094cd97(param_1 + 0x3e,&local_21c,param_1 + 0x3f);
    if ((local_218 != (wchar_t *)0x0) && (local_21c != 0)) goto LAB_0094eac4;
  }
  local_218 = (wchar_t *)0x0;
LAB_0094eac4:
  if ((param_1[0x3e] == 0) || (local_218 == (wchar_t *)0x0)) {
    FUN_0093ebe7(param_1 + 0x3d,local_218);
  }
  else {
    pwVar7 = local_218;
    do {
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    uVar6 = (int)pwVar7 - (int)(local_218 + 1) >> 1;
    if (uVar6 < 0x3fffffff) {
      pwVar7 = (wchar_t *)FUN_00936e58(param_1[0x3d],uVar6 * 4 + 2);
      if (pwVar7 != (wchar_t *)0x0) {
        param_1[0x3d] = pwVar7;
        pwVar8 = local_218;
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pwVar7 = *pwVar8;
          pwVar8 = pwVar8 + 1;
          pwVar7[1] = L'\n';
          pwVar7 = pwVar7 + 2;
        }
        *pwVar7 = L'\0';
      }
    }
    iVar3 = param_1[0x3f];
    if (0 < iVar3) {
      param_1[0x3f] = iVar3 * 2;
    }
  }
  FUN_00936e40(local_22c);
  FUN_0045228a();
  return;
}

