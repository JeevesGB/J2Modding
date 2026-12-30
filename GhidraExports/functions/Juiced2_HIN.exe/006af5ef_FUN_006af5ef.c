// FUN_006af5ef at 006af5ef

void * __cdecl FUN_006af5ef(undefined1 *param_1,int param_2,undefined1 *param_3,size_t param_4)

{
  int iVar1;
  void *_Dst;
  byte local_108 [68];
  byte local_c4 [68];
  uint local_80 [26];
  undefined1 local_18 [20];
  
  if (0x40 < (int)param_4) {
    FUN_006af20c(local_80);
    FUN_006af571(local_80,param_3,param_4);
    FUN_006af505(local_80,(int)local_18);
    param_3 = local_18;
    param_4 = 0x14;
  }
  _memset(local_c4,0,0x41);
  _memset(local_108,0,0x41);
  _memcpy(local_c4,param_3,param_4);
  _memcpy(local_108,param_3,param_4);
  iVar1 = 0;
  do {
    local_c4[iVar1] = local_c4[iVar1] ^ 0x36;
    local_108[iVar1] = local_108[iVar1] ^ 0x5c;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  FUN_006af20c(local_80);
  FUN_006af571(local_80,local_c4,0x40);
  FUN_006af571(local_80,param_1,param_2);
  FUN_006af505(local_80,(int)local_18);
  FUN_006af20c(local_80);
  FUN_006af571(local_80,local_108,0x40);
  FUN_006af571(local_80,local_18,0x14);
  FUN_006af505(local_80,(int)local_18);
  _Dst = (void *)(*(code *)PTR__malloc_007651bc)(0x14);
  if (_Dst != (void *)0x0) {
    _memcpy(_Dst,local_18,0x14);
  }
  return _Dst;
}

