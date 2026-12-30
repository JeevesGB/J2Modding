// FUN_008869c8 at 008869c8

void __fastcall FUN_008869c8(int param_1)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  wchar_t *_Str;
  undefined4 uVar5;
  wchar_t *local_c94;
  wchar_t *local_c90;
  int local_c8c;
  short local_c88;
  undefined1 local_c86 [3198];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2240) + 0x18))();
  uVar4 = 0;
  if (iVar2 == 0) {
    local_c88 = 0;
    memset(local_c86,0,0xc7e);
    local_c8c = FUN_0088606c(*(undefined4 *)(param_1 + 0x28),&local_c90,&local_c94);
    _Str = local_c90;
    if (-1 < local_c8c) {
      do {
        local_c94 = wcschr(_Str,*(wchar_t *)PTR_DAT_00a693a4);
        if (local_c94 != (wchar_t *)0x0) {
          *local_c94 = L'\0';
        }
        if (*_Str != L'\0') {
          iVar2 = FUN_00884f9e(_Str);
          if (iVar2 == 0) {
            if (local_c88 != 0) {
              local_c8c = _StringCchCatA_12(&local_c88,0x640,PTR_DAT_00a693a4);
            }
            if (-1 < local_c8c) {
              local_c8c = _StringCchCatA_12(&local_c88,0x640,_Str);
            }
          }
          else if (*(int *)(iVar2 + 0x2c) != 0) {
            if (local_c88 != 0) {
              local_c8c = _StringCchCatA_12(&local_c88,0x640,PTR_DAT_00a693a4);
            }
            if (-1 < local_c8c) {
              _StringCchCatA_12(&local_c88,0x640,iVar2 + 8);
            }
            local_c8c = FUN_00885043(iVar2,0);
          }
        }
        uVar4 = 0;
      } while ((local_c94 != (wchar_t *)0x0) && (_Str = local_c94 + 1, -1 < local_c8c));
      FUN_005431b5(local_c90);
      if (*(int *)(param_1 + 0x2230) != 0) {
        do {
          if (local_c8c < 0) goto LAB_00886c1e;
          iVar2 = FUN_00885026(uVar4);
          if (*(int *)(iVar2 + 0x2c) != 0) {
            if (local_c88 != 0) {
              local_c8c = _StringCchCatA_12(&local_c88,0x640,PTR_DAT_00a693a4);
            }
            if (-1 < local_c8c) {
              local_c8c = _StringCchCatA_12(&local_c88,0x640,iVar2 + 8);
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0x2230));
      }
      if (-1 < local_c8c) {
        psVar3 = &local_c88;
        uVar5 = *(undefined4 *)(param_1 + 0x28);
LAB_00886c13:
        local_c8c = FUN_00883e75(uVar5,psVar3);
      }
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2230);
    local_c8c = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = FUN_00885026(uVar4);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          psVar3 = (short *)(iVar2 + 8);
          uVar5 = *(undefined4 *)(param_1 + 0x28);
          goto LAB_00886c13;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
LAB_00886c1e:
  FUN_0045228a();
  return;
}

