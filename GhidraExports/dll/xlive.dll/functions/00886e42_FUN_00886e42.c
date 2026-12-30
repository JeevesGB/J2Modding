// FUN_00886e42 at 00886e42

void __fastcall FUN_00886e42(int param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  wchar_t *_Str;
  undefined4 uVar5;
  undefined4 local_1e0;
  undefined1 local_1dc [396];
  int local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  wchar_t *local_2c;
  WCHAR local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0088606c(*(undefined4 *)(param_1 + 0x28),&local_2c,&local_38);
  if (iVar1 < 0) goto LAB_008871ae;
  local_28 = L'\0';
  puVar4 = local_26;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  iVar1 = FUN_005407fa(*(undefined1 *)(DAT_00a7900c + 0x6b8),&local_28,0x10);
  if ((-1 < iVar1) && (iVar1 = FUN_00884f49(), -1 < iVar1)) {
    local_30 = *(undefined4 *)(DAT_00a7900c + 0x6cc);
    local_34 = 0;
    local_1e0 = 0;
    memset(local_1dc,0,0x18c);
    local_3c = (int *)(param_1 + 0x114);
    _Str = local_2c;
    do {
      pwVar2 = wcschr(_Str,*(wchar_t *)PTR_DAT_00a693a4);
      if (pwVar2 != (wchar_t *)0x0) {
        *pwVar2 = L'\0';
      }
      while (iVar1 = iswspace(*_Str), iVar1 != 0) {
        _Str = _Str + 1;
      }
      if (*_Str != L'\0') {
        iVar1 = FUN_00884f9e(_Str);
        if (iVar1 == 0) {
          iVar1 = lstrcmpiW(_Str,&local_28);
          if (iVar1 == 0) {
            *(int *)(param_1 + 0x110) = (int)_Str - (int)local_2c >> 1;
            if (pwVar2 == (wchar_t *)0x0) {
              local_38 = local_38 + -1;
            }
            else {
              local_38 = (int)pwVar2 - (int)local_2c >> 1;
            }
            *(int *)(param_1 + 0x114) = local_38;
            *(undefined4 *)(param_1 + 0xf8) = 4;
            local_30 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
            uVar5 = 0x95;
LAB_0088700e:
            uVar5 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar5);
            uVar3 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x2c));
          }
          else {
            iVar1 = (**(code **)(**(int **)(param_1 + 0x2240) + 0x14))();
            if (iVar1 != 0) {
              iVar1 = FUN_0087bfc2(_Str);
              if (iVar1 == 0) {
                local_3c[-1] = (int)_Str - (int)local_2c >> 1;
                if (pwVar2 == (wchar_t *)0x0) {
                  iVar1 = local_38 + -1;
                }
                else {
                  iVar1 = (int)pwVar2 - (int)local_2c >> 1;
                }
                *local_3c = iVar1;
                iVar1 = local_34 * 4;
                local_34 = local_34 + 1;
                *(wchar_t **)(local_1dc + iVar1 + -4) = _Str;
                local_3c = local_3c + 2;
                goto LAB_00886fba;
              }
              *(int *)(param_1 + 0x110) = (int)_Str - (int)local_2c >> 1;
              if (pwVar2 == (wchar_t *)0x0) {
                local_38 = local_38 + -1;
              }
              else {
                local_38 = (int)pwVar2 - (int)local_2c >> 1;
              }
              *(int *)(param_1 + 0x114) = local_38;
              *(undefined4 *)(param_1 + 0xf8) = 5;
              local_30 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
              uVar5 = 0x53;
              goto LAB_0088700e;
            }
            *(int *)(param_1 + 0x110) = (int)_Str - (int)local_2c >> 1;
            if (pwVar2 == (wchar_t *)0x0) {
              local_38 = local_38 + -1;
            }
            else {
              local_38 = (int)pwVar2 - (int)local_2c >> 1;
            }
            *(int *)(param_1 + 0x114) = local_38;
            *(undefined4 *)(param_1 + 0xf8) = 3;
            local_30 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
            uVar5 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xb4);
            uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x44);
          }
          FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar5,1,&local_30,0,0,1);
          break;
        }
        FUN_00885043(iVar1,1);
      }
LAB_00886fba:
      if (pwVar2 == (wchar_t *)0x0) goto LAB_008870fc;
      _Str = pwVar2 + 1;
    } while( true );
  }
  goto LAB_008871a5;
LAB_008870fc:
  FUN_008859d2(0);
  iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x20),0);
  if ((-1 < iVar1) && (iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),1), -1 < iVar1)) {
    if (local_34 == 0) {
      local_50 = param_1 + 0x88;
      local_4c = param_1 + 0x430;
      local_48 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x24));
      iVar1 = *(int *)(param_1 + 0x2244);
      if (iVar1 == 0) {
        local_44 = 0;
        local_40 = 0;
      }
      else {
        local_44 = iVar1 + 8;
        local_40 = *(undefined4 *)(iVar1 + 4);
      }
      (**(code **)(**(int **)(param_1 + 0x2240) + 0x20))(&local_50);
    }
    else {
      FUN_008805e5(&local_1e0,local_34);
    }
  }
LAB_008871a5:
  FUN_005431b5(local_2c);
LAB_008871ae:
  FUN_0045228a();
  return;
}

