// FUN_00511b7b at 00511b7b

void FUN_00511b7b(void)

{
  uint uVar1;
  int iVar2;
  void *extraout_ECX;
  int unaff_EDI;
  float fVar3;
  float local_50;
  
  uVar1 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0056a1a0("Player_Cash",0);
  local_50 = 1.0;
  iVar2 = FUN_00516b31(-1);
  iVar2 = *(int *)(iVar2 + 0x14);
  fVar3 = (float)iVar2;
  FUN_00512126();
  if (1.0 < fVar3) {
    FUN_00512126();
    if (fVar3 < 2.0) {
      FUN_00512126();
      fVar3 = fVar3 - 1.0;
      local_50 = fVar3;
    }
  }
  FUN_00512126();
  if (fVar3 <= 1.0) {
    fVar3 = 0.0;
    local_50 = 0.0;
  }
  FUN_00512126();
  if (2.0 <= fVar3) {
    local_50 = 1.0;
  }
  fVar3 = (1.0 - local_50) * (float)iVar2;
  FUN_00407c97(extraout_ECX);
  FUN_00564960();
  FUN_00512126();
  if (fVar3 < 0.0) {
    FUN_0051217b(unaff_EDI);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}

