// FUN_0054b9b4 at 0054b9b4

/* WARNING: Type propagation algorithm not settling */

void FUN_0054b9b4(short *param_1,uint param_2)

{
  wchar_t *pwVar1;
  bool bVar2;
  HRESULT HVar3;
  char *_Dst;
  BSTR pOVar4;
  int iVar5;
  wchar_t *_Str;
  uint uVar6;
  uint uVar7;
  size_t local_27c;
  STRSAFE_PCNZWCH local_278;
  int *local_274;
  uint local_270 [2];
  undefined1 local_268 [4];
  uint local_264;
  uint local_260;
  HMODULE local_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined4 local_247;
  undefined4 uStack_243;
  undefined4 uStack_23f;
  undefined4 uStack_23b;
  undefined4 uStack_237;
  undefined4 local_233;
  undefined4 uStack_22f;
  uint local_228;
  size_t local_224;
  size_t local_220;
  WCHAR local_21c;
  wchar_t local_21a [259];
  ushort local_14;
  uint local_12;
  ushort local_e;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_278 = (STRSAFE_PCNZWCH)0x0;
  bVar2 = false;
  local_270[1] = 0;
  memset(local_268,0,0x4c);
  if ((param_2 < 2) || (*param_1 != -0x101)) {
    _Dst = (char *)FUN_00543191(param_2 + 1);
    if (_Dst == (char *)0x0) {
      HVar3 = -0x7ff8fff2;
    }
    else {
      memcpy_s(_Dst,param_2,param_1,param_2);
      _Dst[param_2] = '\0';
      if ((((param_2 < 3) || (*_Dst != -0x11)) || (_Dst[1] != -0x45)) || (_Dst[2] != -0x41)) {
        HVar3 = FUN_00975177(param_1,&local_278);
      }
      else {
        HVar3 = FUN_0097518d(_Dst + 3,&local_278);
      }
      FUN_005431b5(_Dst);
      if (-1 < HVar3) goto LAB_0054ba5d;
    }
    local_278 = (STRSAFE_PCNZWCH)0x0;
    goto LAB_0054c068;
  }
  if ((param_2 & 1) == 0) {
    local_278 = (STRSAFE_PCNZWCH)FUN_00543191((param_2 >> 1) * 2);
    if (local_278 != (STRSAFE_PCNZWCH)0x0) {
      memcpy_s(local_278,param_2 - 2,param_1 + 1,param_2 - 2);
      local_278[(param_2 >> 1) - 1] = L'\0';
    }
  }
LAB_0054ba5d:
  HVar3 = StringCchLengthW(local_278,param_2 + 1,&local_27c);
  if (-1 < HVar3) {
    HVar3 = CoInitialize((LPVOID)0x0);
    if (HVar3 < 0) {
      if (HVar3 != -0x7ffefefa) goto LAB_0054c04e;
    }
    else {
      bVar2 = true;
    }
    pOVar4 = SysAllocString(local_278);
    if (pOVar4 == (BSTR)0x0) {
      HVar3 = -0x7ff8fff2;
    }
    else {
      local_274 = (int *)0x0;
      HVar3 = FUN_0054b8e9(pOVar4,&local_274);
      if (((-1 < HVar3) &&
          (HVar3 = FUN_0054b89a(local_274,L"Liveconfig/titleid",local_270 + 1), -1 < HVar3)) &&
         (HVar3 = FUN_0054b89a(local_274,L"Liveconfig/titleversion",local_268), -1 < HVar3)) {
        local_270[0] = 0x104;
        iVar5 = FUN_0054b738(local_274,L"Liveconfig/enableCrossPlatformSystemLink",&local_21c,
                             local_270);
        if ((-1 < iVar5) && (iVar5 = lstrcmpiW(&local_21c,L"true"), iVar5 == 0)) {
          local_264 = local_264 | 1;
        }
        local_270[0] = 0x10;
        iVar5 = FUN_0054b809(local_274,L"Liveconfig/lankey",(int)&local_258 + 1,local_270);
        if (-1 < iVar5) {
          if (local_270[0] == 0x10) {
            local_258 = CONCAT31(local_258._1_3_,1);
          }
          else {
            local_258 = 0;
            uStack_254 = 0;
            uStack_250 = 0;
            uStack_24c = 0;
            uStack_248 = 0;
          }
        }
        local_270[0] = 0x14;
        iVar5 = FUN_0054b809(local_274,L"Liveconfig/contentid",&local_247,local_270);
        if ((-1 < iVar5) && (local_270[0] != 0x14)) {
          local_247 = 0;
          uStack_243 = 0;
          uStack_23f = 0;
          uStack_23b = 0;
          uStack_237 = 0;
        }
        local_270[0] = 8;
        iVar5 = FUN_0054b809(local_274,L"Liveconfig/offerid",&local_233,local_270);
        if ((-1 < iVar5) && (local_270[0] != 8)) {
          local_233 = 0;
          uStack_22f = 0;
        }
        local_270[0] = 0x104;
        iVar5 = FUN_0054b738(local_274,L"Liveconfig/OriginalXliveTarget",&local_21c,local_270);
        if (-1 < iVar5) {
          uVar6 = 0;
          uVar7 = 0;
          _Str = &local_21c;
          if (local_270[0] != 0) {
            do {
              pwVar1 = local_21a + (uVar6 - 1);
              if (*pwVar1 == L'.') {
                *pwVar1 = L'\0';
              }
              if (*pwVar1 == L'\0') {
                iVar5 = _wtoi(_Str);
                if (0xffff < iVar5) break;
                (&local_14)[uVar7] = (ushort)iVar5;
                uVar7 = uVar7 + 1;
                if (3 < uVar7) break;
                _Str = local_21a + uVar6;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < local_270[0]);
            if ((((uVar7 == 4) && (local_14 < 0x10)) && ((ushort)local_12 < 0x10)) &&
               (local_e < 0x100)) {
              local_260 = ((local_12 & 0xf | (uint)local_14 << 4) << 0x10 | local_12 >> 0x10) << 8 |
                          (uint)(byte)local_e;
              goto LAB_0054bd8b;
            }
          }
          local_260 = 0;
          HVar3 = -0x7fff0001;
        }
LAB_0054bd8b:
        local_27c = 0;
        iVar5 = FUN_0054b89a(local_274,L"Liveconfig/SSA",&local_27c);
        local_228 = local_27c;
        if (iVar5 < 0) {
          local_228 = (uint)(0x2fffffff < (local_260 & 0xf0000000));
        }
        local_27c = 0;
        iVar5 = FUN_0054b89a(local_274,L"Liveconfig/updates",&local_27c);
        if (iVar5 < 0) {
          if ((local_260 >> 0x1c < 3) ||
             ((local_260 >> 0x1c == 3 && ((local_260 & 0xf000000) == 0)))) {
            local_224 = 0;
          }
          else {
            local_224 = 1;
          }
        }
        else if ((local_27c == 0) || (local_27c == 1)) {
          local_224 = local_27c;
        }
        else {
          HVar3 = -0x7fff0001;
        }
        local_27c = 0;
        iVar5 = FUN_0054b89a(local_274,L"Liveconfig/ReserveNumHomeKey",&local_27c);
        if (iVar5 < 0) {
          local_220 = 0;
        }
        else if ((local_27c == 0) || (local_27c == 1)) {
          local_220 = local_27c;
        }
        else {
          HVar3 = -0x7fff0001;
        }
      }
      if (local_274 != (int *)0x0) {
        (**(code **)(*local_274 + 8))(local_274);
      }
      if (-1 < HVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_004d436c(local_270 + 1,4,3);
      }
    }
    if (bVar2) {
      CoUninitialize();
    }
  }
LAB_0054c04e:
  if (local_278 != (STRSAFE_PCNZWCH)0x0) {
    FUN_005431b5(local_278);
    local_278 = (STRSAFE_PCNZWCH)0x0;
  }
LAB_0054c068:
  if ((HVar3 < 0) && (local_25c != (HMODULE)0x0)) {
    FreeLibrary(local_25c);
  }
  FUN_0045228a();
  return;
}

