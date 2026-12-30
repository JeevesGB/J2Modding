// FUN_008a31d5 at 008a31d5

undefined4 __fastcall FUN_008a31d5(int param_1)

{
  int iVar1;
  HANDLE pvVar2;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  FUN_0053bdeb(*(undefined4 *)(param_1 + 0x830),1,&local_c);
  if ((local_c != 0 || local_8 != 0) &&
     (iVar1 = FUN_0053db81(local_c,local_8,"mp_profile",0,0), iVar1 == 0)) {
    pvVar2 = CreateFileA("mp_profile:\\MediaMetadata",0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,
                         (HANDLE)0x0);
    if (pvVar2 != (HANDLE)0xffffffff) {
      FUN_008a2038(pvVar2);
      Ordinal_5251(pvVar2);
    }
    FUN_0053b8f1("mp_profile");
  }
  return 0;
}

