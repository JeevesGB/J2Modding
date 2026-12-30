// FUN_00511c84 at 00511c84

void FUN_00511c84(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  float fVar5;
  float local_54;
  
  uVar1 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0056a1a0((char *)&PTR_DAT_00728e80,0);
  FUN_0056a1a0("Player_Cash",0);
  local_54 = 1.0;
  iVar2 = FUN_00516b31(-1);
  iVar2 = *(int *)(iVar2 + 0x14);
  fVar5 = (float)*(int *)(param_1 + 0x18) * 0.1;
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar3 = FUN_004c83fd(*(int *)(param_1 + 0x10));
    if (iVar3 == 9) {
      iVar3 = FUN_004c8302(*(int *)(param_1 + 0x14));
      iVar4 = FUN_004c8302(*(int *)(param_1 + 0x10));
      if (iVar3 < iVar4) {
        FUN_00516b31(-1);
        FUN_0051a26e((int)((float)*(int *)(param_1 + 0x18) * DAT_00768558));
        FUN_0051180d(param_1);
        goto LAB_00511e2d;
      }
    }
  }
  FUN_00512126();
  if (1.0 < fVar5) {
    FUN_00512126();
    if (fVar5 < 2.0) {
      FUN_00512126();
      fVar5 = fVar5 - 1.0;
      local_54 = fVar5;
    }
  }
  FUN_00512126();
  if (fVar5 <= 1.0) {
    fVar5 = 0.0;
    local_54 = 0.0;
  }
  FUN_00512126();
  if (2.0 <= fVar5) {
    local_54 = 1.0;
  }
  FUN_00407c97(extraout_ECX);
  FUN_00564960();
  fVar5 = (1.0 - local_54) * (float)iVar2;
  FUN_00407c97(extraout_ECX_00);
  FUN_00564960();
  FUN_00512126();
  if (fVar5 < 0.0) {
    FUN_0051217b(param_1);
  }
LAB_00511e2d:
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}

