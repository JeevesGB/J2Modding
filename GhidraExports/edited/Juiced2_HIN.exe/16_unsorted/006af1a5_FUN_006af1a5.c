// FUN_006af1a5 at 006af1a5

undefined * __cdecl FUN_006af1a5(void *param_1,uint param_2)

{
  char *_Dest;
  uint uVar1;
  uint local_e0 [51];
  byte local_14 [16];
  
  FUN_006b21c9(local_e0);
  FUN_006b2212(local_e0,param_1,param_2);
  FUN_006b22ef(local_e0,local_14);
  uVar1 = 0;
  _Dest = &DAT_00796cb4;
  do {
    __snprintf(_Dest,0x21,"%02x",(uint)local_14[uVar1]);
    uVar1 = uVar1 + 1;
    _Dest = _Dest + 2;
  } while (uVar1 < 0x10);
  return &DAT_00796cb4;
}

