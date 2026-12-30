// FUN_00aeb87e at 00aeb87e

char * __thiscall FUN_00aeb87e(int param_1,undefined4 *param_2,uint param_3)

{
  char *pcVar1;
  char *_Dest;
  ushort local_1c;
  ushort local_1a;
  ushort local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_3 == 4) {
    local_c = *param_2;
    local_8 = param_2[1];
  }
  else {
    FUN_0049dcab(param_2,&local_c);
  }
  FUN_00403cad(&local_c,&local_1c);
  _Dest = (char *)(param_1 + 4);
  _memset(_Dest,0,0x200);
  if ((param_3 & 4) == 0) {
    if ((param_3 & 1) != 0) {
      pcVar1 = (char *)FUN_00aee3b7(&DAT_00419344,local_16,local_1a,local_1c);
      _sprintf(_Dest,pcVar1);
    }
    if ((param_3 & 2) != 0) {
      pcVar1 = (char *)FUN_00aee3b7(&DAT_00419358,_Dest,local_14,local_12,local_10);
      _sprintf(_Dest,pcVar1);
    }
  }
  else {
    if (0 < (int)(local_1c - 0x641)) {
      pcVar1 = (char *)FUN_00aee3b7(&DAT_00419398,_Dest,local_1c - 0x641);
      _sprintf(_Dest,pcVar1);
    }
    if (0 < (int)(local_1a - 1)) {
      pcVar1 = (char *)FUN_00aee3b7(&DAT_00419384,_Dest,local_1a - 1);
      _sprintf(_Dest,pcVar1);
    }
    if (0 < (int)(local_16 - 1)) {
      pcVar1 = (char *)FUN_00aee3b7(&DAT_00419370,_Dest,local_16 - 1);
      _sprintf(_Dest,pcVar1);
    }
    pcVar1 = (char *)FUN_00aee3b7(&DAT_00419358,_Dest,local_14,local_12,local_10);
    _sprintf(_Dest,pcVar1);
  }
  return _Dest;
}

