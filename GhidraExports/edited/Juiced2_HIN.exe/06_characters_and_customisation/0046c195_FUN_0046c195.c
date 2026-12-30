// FUN_0046c195 at 0046c195

void FUN_0046c195(void)

{
  undefined4 extraout_ECX;
  int unaff_ESI;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00462b88();
  FUN_00570730(extraout_ECX,local_90,"DecalPreset_%s_%02d.dat");
  FUN_0046c1e1(unaff_ESI,local_90);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

