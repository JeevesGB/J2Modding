// FUN_00511e3e at 00511e3e

void FUN_00511e3e(void)

{
  uint uVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int unaff_EDI;
  float fVar2;
  float local_50;
  
  uVar1 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0056a1a0((char *)&PTR_DAT_00728e80,0);
  FUN_0056a1a0("Player_Cash",0);
  local_50 = 1.0;
  FUN_00516b31(-1);
  fVar2 = (float)*(int *)(unaff_EDI + 0x18) * 0.1;
  FUN_00512126();
  if (1.0 < fVar2) {
    FUN_00512126();
    if (fVar2 < 2.0) {
      FUN_00512126();
      fVar2 = fVar2 - 1.0;
      local_50 = fVar2;
    }
  }
  FUN_00512126();
  if (fVar2 <= 1.0) {
    fVar2 = 0.0;
    local_50 = 0.0;
  }
  FUN_00512126();
  if (2.0 <= fVar2) {
    local_50 = 1.0;
  }
  FUN_00407c97(extraout_ECX);
  FUN_00564960();
  local_50 = 1.0 - local_50;
  FUN_00407c97(extraout_ECX_00);
  FUN_00564960();
  FUN_00512126();
  if (local_50 < 0.0) {
    FUN_0051217b(unaff_EDI);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}

