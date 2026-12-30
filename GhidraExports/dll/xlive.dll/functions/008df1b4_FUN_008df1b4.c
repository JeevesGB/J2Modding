// FUN_008df1b4 at 008df1b4

void FUN_008df1b4(ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,wchar_t *param_11,byte param_12)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *_Dest;
  undefined4 local_bc;
  wchar_t *local_b8;
  ushort local_b4;
  undefined4 local_b2;
  undefined4 local_ae;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_b8 = param_11;
  if (param_1 < 4) {
    local_b4 = param_1;
    local_b2 = param_2;
    local_ae = param_3;
    iVar2 = FUN_008de83a(&local_b4,&local_bc);
    if ((-1 < iVar2) && (iVar2 = FUN_008dbd32(local_bc), iVar2 != 0)) {
      if ((param_12 & 1) != 0) {
        *(undefined4 *)(iVar2 + 10) = param_4;
        *(undefined4 *)(iVar2 + 0xe) = param_8;
        *(undefined4 *)(iVar2 + 0x12) = param_9;
        *(undefined4 *)(iVar2 + 0x16) = param_5;
        *(undefined4 *)(iVar2 + 0x1a) = param_6;
        *(undefined4 *)(iVar2 + 0x1e) = param_7;
      }
      if ((param_12 & 2) != 0) {
        _Dest = (wchar_t *)(iVar2 + 0x24);
        if (local_b8 == (wchar_t *)0x0) {
          *_Dest = L'\0';
        }
        else {
          wcsncpy(_Dest,local_b8,0x3f);
          *(undefined2 *)(iVar2 + 0xa2) = 0;
        }
        do {
          wVar1 = *_Dest;
          _Dest = _Dest + 1;
        } while (wVar1 != L'\0');
        *(short *)(iVar2 + 0x22) = (short)((int)_Dest - (iVar2 + 0x26) >> 1);
      }
    }
  }
  FUN_0045228a();
  return;
}

