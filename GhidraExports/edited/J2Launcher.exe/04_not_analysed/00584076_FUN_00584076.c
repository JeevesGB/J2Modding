// FUN_00584076 at 00584076

undefined4 FUN_00584076(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  _memset(&local_8,0,4);
  if (DAT_00a11b54 == (code *)0x0) {
    if ((DAT_00a11b60 == 0) &&
       (DAT_00a11b60 = (*(code *)PTR_FUN_00cc754e)(s_wnaspi32_dll_00c66ce8), DAT_00a11b60 == 0)) {
      DAT_00a11b64 = 2;
      return local_8;
    }
    DAT_00a11b54 = (code *)(*(code *)PTR_FUN_00cc74e2)(DAT_00a11b60,s_GetASPI32SupportInfo_00c66970)
    ;
    if (DAT_00a11b54 == (code *)0x0) {
      DAT_00a11b64 = 1;
      return local_8;
    }
  }
  local_c = (*DAT_00a11b54)();
  FID_conflict__memcpy(&local_8,&local_c,4);
  DAT_00a11b64 = 0;
  return local_8;
}

