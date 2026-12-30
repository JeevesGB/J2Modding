// FUN_00407bdf at 00407bdf

void FUN_00407bdf(void)

{
  undefined4 extraout_ECX;
  uint *unaff_ESI;
  int local_28 [4];
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(local_28);
  FUN_00570730(extraout_ECX,local_18,"%d");
  unaff_ESI[1] = *unaff_ESI;
  FUN_0040c4c2(unaff_ESI);
  FUN_0040c480(local_28);
  FUN_0040c515(unaff_ESI);
  if (local_28[0] != 0) {
    FUN_0056e3b0(local_28[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

