// FUN_004e9a88 at 004e9a88

void FUN_004e9a88(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *_Dst;
  int iVar1;
  HRESULT HVar2;
  STRSAFE_PCNZWCH local_42c;
  STRSAFE_PCNZWCH local_428;
  STRSAFE_PCNZWCH local_424;
  undefined4 local_420;
  undefined1 local_41c [520];
  undefined4 local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  _Dst = (undefined4 *)FUN_00543191(0x50);
  if (_Dst != (undefined4 *)0x0) {
    memset(_Dst,0,0x50);
    local_420 = 2;
    local_214 = 3;
    if ((*(byte *)(param_2 + 4) & 1) == 0) {
      _Dst[2] = _Dst[2] | 1;
      iVar1 = FUN_004d9674(_Dst + 9,0x16,L"\\%016I64X.LIC",*(undefined4 *)(param_2 + 0x10),
                           *(undefined4 *)(param_2 + 0x14));
      if (-1 < iVar1) goto LAB_004e9b17;
    }
    else {
LAB_004e9b17:
      local_424 = (STRSAFE_PCNZWCH)0x104;
      if ((*(byte *)(param_2 + 4) & 4) == 0) {
        iVar1 = FUN_004e9838(local_41c,0x104,&local_428,&local_424,0,L"%08X",
                             *(undefined4 *)(param_2 + 0x18));
      }
      else {
        iVar1 = FUN_004e7aef(local_41c,0x104,L"????????",&local_428,&local_424,0);
      }
      if ((-1 < iVar1) && (local_424 != (STRSAFE_PCNZWCH)0x0)) {
        local_424 = (STRSAFE_PCNZWCH)((int)local_424 + -1);
        if ((*(byte *)(param_2 + 4) & 2) == 0) {
          iVar1 = FUN_004e9838(local_428 + 1,local_424,&local_428,&local_424,0,L"%08X",
                               *(undefined4 *)(param_2 + 0x1c));
        }
        else {
          iVar1 = FUN_004e7aef(local_428 + 1,local_424,L"????????",&local_428,&local_424,0);
        }
        if ((-1 < iVar1) && (local_424 != (STRSAFE_PCNZWCH)0x0)) {
          local_42c = local_428 + 1;
          local_424 = (STRSAFE_PCNZWCH)((int)local_424 + -1);
          if ((*(byte *)(param_2 + 4) & 0x10) == 0) {
            HVar2 = FUN_004e7aef(local_42c,local_424,L"????????????????????????????????????????",
                                 &local_428,&local_424,0);
          }
          else {
            iVar1 = FUN_00975319(param_2 + 0x20,0x14,local_42c,local_424);
            local_428 = local_42c;
            if (((iVar1 < 0) ||
                (HVar2 = StringCchLengthW(local_42c,(size_t)local_424,(size_t *)&local_42c),
                HVar2 < 0)) || (local_424 <= local_42c)) goto LAB_004e9b83;
            local_424 = (STRSAFE_PCNZWCH)((int)local_424 - (int)local_42c);
            local_428 = local_428 + (int)local_42c;
          }
          if ((-1 < HVar2) && ((STRSAFE_PCNZWCH)0x1 < local_424)) {
            local_428[1] = L'\0';
            iVar1 = FUN_004e8469(local_210);
            if ((-1 < iVar1) && (iVar1 = FUN_004e801e(local_210,&local_420,_Dst + 3), -1 < iVar1)) {
              _Dst[5] = param_1;
              *_Dst = 0x534e4558;
              _Dst[1] = 0x50;
              _Dst[4] = &LAB_004e9968;
              *param_4 = _Dst;
              *param_3 = _Dst[5] << 5;
              goto LAB_004e9b92;
            }
          }
        }
      }
    }
LAB_004e9b83:
    FUN_004e9805(_Dst);
  }
  *param_4 = 0;
LAB_004e9b92:
  FUN_0045228a();
  return;
}

