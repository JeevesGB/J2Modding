// FUN_00886cdc at 00886cdc

int __fastcall FUN_00886cdc(int param_1)

{
  char cVar1;
  wchar_t *pwVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  wchar_t *_Str;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;
  wchar_t *local_8;
  
  local_10 = FUN_0088606c(*(undefined4 *)(param_1 + 0x28),&local_8,&local_14);
  if (-1 < local_10) {
    local_c = 0;
    _Str = local_8;
    while( true ) {
      pwVar2 = wcschr(_Str,*(wchar_t *)PTR_DAT_00a693a4);
      if (pwVar2 != (wchar_t *)0x0) {
        *pwVar2 = L'\0';
      }
      while( true ) {
        iVar3 = iswspace(*_Str);
        if (iVar3 == 0) break;
        _Str = _Str + 1;
      }
      if (*_Str != L'\0') break;
LAB_00886d53:
      local_c = local_c + 1;
      if (100 < local_c) {
        *(int *)(param_1 + 0x110) = (int)_Str - (int)local_8 >> 1;
        *(int *)(param_1 + 0x114) = local_14 + -1;
        *(undefined4 *)(param_1 + 0xf8) = 1;
        local_14 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
        uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xd9);
        uVar5 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x2c));
        local_18 = uVar4;
        goto LAB_00886e21;
      }
      if (pwVar2 == (wchar_t *)0x0) goto LAB_00886e31;
      _Str = pwVar2 + 1;
    }
    cVar1 = FUN_009c6451(_Str,&local_18,0,0);
    if (cVar1 != '\0') goto LAB_00886d53;
    *(int *)(param_1 + 0x110) = (int)_Str - (int)local_8 >> 1;
    if (pwVar2 == (wchar_t *)0x0) {
      local_14 = local_14 + -1;
    }
    else {
      local_14 = (int)pwVar2 - (int)local_8 >> 1;
    }
    *(int *)(param_1 + 0x114) = local_14;
    *(undefined4 *)(param_1 + 0xf8) = 1;
    local_14 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
    uVar5 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x2c));
LAB_00886e21:
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar5,local_18,1,&local_14,0,0,1);
    local_10 = -0x7fffbffb;
LAB_00886e31:
    FUN_005431b5(local_8);
  }
  return local_10;
}

