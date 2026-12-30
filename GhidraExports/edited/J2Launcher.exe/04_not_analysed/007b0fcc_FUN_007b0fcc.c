// FUN_007b0fcc at 007b0fcc

undefined4 FUN_007b0fcc(void *param_1,int param_2,int param_3)

{
  int iVar1;
  int *_Dst;
  undefined4 uVar2;
  uint _Size;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int *local_14;
  int local_10;
  uint local_c;
  size_t local_8;
  
  uVar2 = 0;
  if (((param_1 != (void *)0x0) && (0 < param_2)) && (param_2 % 6 == 0)) {
    local_10 = 0;
    iVar1 = thunk_FUN_004e49fb(&local_10);
    if (iVar1 == 0) {
      local_8 = 0;
      iVar1 = thunk_FUN_004e4abf(0,&local_8);
      if ((iVar1 == 0x6f) && (_Dst = _malloc(local_8), _Dst != (int *)0x0)) {
        local_14 = _Dst;
        _memset(_Dst,0,local_8);
        iVar1 = thunk_FUN_004e4abf(_Dst,&local_8);
        if (iVar1 == 0) {
          _memset(local_24,0,6);
          local_c = 0;
          do {
            if (_Dst[0x68] == 6) {
              _Size = _Dst[100];
              if (6 < (uint)_Dst[100]) {
                _Size = 6;
              }
              _memset(local_1c,0,6);
              if (_Size != 0) {
                FID_conflict__memcpy(local_1c,_Dst + 0x65,_Size);
              }
              FID_conflict__memcpy(param_1,local_1c,_Size);
              if (param_3 != 0) goto LAB_007b10da;
            }
            _Dst = (int *)*_Dst;
            local_c = local_c + 1;
            param_1 = (void *)((int)param_1 + 6);
            if ((_Dst == (int *)0x0) || (local_10 - 1U <= local_c)) goto LAB_007b10da;
          } while( true );
        }
        goto LAB_007b10db;
      }
    }
  }
  return 0;
LAB_007b10da:
  uVar2 = 1;
LAB_007b10db:
  _free(local_14);
  return uVar2;
}

