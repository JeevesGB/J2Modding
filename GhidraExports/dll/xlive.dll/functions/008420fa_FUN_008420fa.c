// FUN_008420fa at 008420fa

void FUN_008420fa(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  errno_t eVar4;
  int iVar5;
  int iVar6;
  wchar_t *_Dst;
  undefined4 local_6c;
  int local_68;
  int *local_64;
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  undefined1 auStack_38 [8];
  wchar_t awStack_30 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d218e;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_6c;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffff88;
  ExceptionList = &local_c;
  local_6c = param_2;
  local_68 = param_4;
  local_5c = (int *)FUN_00862cee(0x70);
  local_4 = 0;
  local_64 = local_5c;
  if (local_5c == (int *)0x0) {
    local_5c = (int *)0x0;
  }
  else {
    FUN_00864fde(uVar3);
    local_5c[0x1a] = 0;
    *local_5c = (int)RefCountedXAlloc<class_TestLogonProvider>::vftable;
  }
  local_4 = 0xffffffff;
  local_60 = Ref<class_TestLogonProvider,class_TestLogonProvider>::vftable;
  local_58[0] = 0;
  if (local_5c != (int *)0x0) {
    (**(code **)*local_5c)(local_58);
  }
  local_4 = 1;
  if (local_5c != (int *)0x0) {
    iVar6 = 0;
    _Dst = awStack_30;
    do {
      iVar5 = *param_1;
      iVar1 = param_1[1];
      *(int *)(_Dst + -4) = iVar5;
      *(int *)(_Dst + -2) = iVar1;
      if (iVar5 == 0 && iVar1 == 0) {
        _Dst[0] = L'\0';
        _Dst[1] = L'\0';
        _Dst[2] = L'\0';
        _Dst[3] = L'\0';
        _Dst[4] = L'\0';
        _Dst[5] = L'\0';
        _Dst[6] = L'\0';
        _Dst[7] = L'\0';
        _Dst[8] = L'\0';
        _Dst[9] = L'\0';
        _Dst[10] = L'\0';
        _Dst[0xb] = L'\0';
        _Dst[0xc] = L'\0';
        _Dst[0xd] = L'\0';
        _Dst[0xe] = L'\0';
        _Dst[0xf] = L'\0';
      }
      else {
        eVar4 = wcscpy_s(_Dst,0x10,(wchar_t *)(param_1 + 2));
        if (eVar4 != 0) {
          local_4 = 0xffffffff;
          local_60 = Ref<class_TestLogonProvider,class_TestLogonProvider>::vftable;
          if (local_5c != (int *)0x0) {
            (**(code **)(*local_5c + 4))(local_58);
          }
          goto LAB_008422cf;
        }
      }
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 0x12;
      _Dst = _Dst + 0x14;
    } while (iVar6 < 1);
    iVar5 = FUN_00864eb3(auStack_38,local_6c);
    iVar6 = local_68;
    if (iVar5 < 0) {
      local_4 = 0xffffffff;
      local_60 = Ref<class_TestLogonProvider,class_TestLogonProvider>::vftable;
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_58);
      }
    }
    else {
      piVar2 = *(int **)(local_68 + 4);
      *(int **)(local_68 + 4) = local_5c;
      if (local_5c != (int *)0x0) {
        (**(code **)*local_5c)(local_68 + 8);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(iVar6 + 8);
      }
      local_4 = 0xffffffff;
      local_60 = Ref<class_TestLogonProvider,class_TestLogonProvider>::vftable;
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_58);
      }
    }
  }
LAB_008422cf:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

