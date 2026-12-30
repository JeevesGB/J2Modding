// FUN_00510d3a at 00510d3a

void FUN_00510d3a(int param_1)

{
  int iVar1;
  void *extraout_ECX;
  void *this;
  float fVar2;
  float fVar3;
  uint local_70;
  uint local_6c;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_58 = FUN_0056a1a0("Menu",0);
  FUN_0040c3c2(&local_70);
  FUN_004f2180();
  FUN_00510b22();
  FUN_00554130(local_58);
  iVar1 = FUN_004f3270();
  fVar3 = (float)iVar1;
  local_60 = fVar3;
  iVar1 = FUN_00516b31(-1);
  fVar2 = (float)*(int *)(iVar1 + 0x14) * 5.0;
  if (fVar2 < fVar3) {
    local_60 = fVar2;
  }
  local_54 = 1.0;
  do {
    fVar2 = local_54 * local_60;
    FUN_005173a2((1.0 - local_54) * 0.0 + fVar2);
    local_5c = fVar2;
    FUN_00407c97(extraout_ECX);
    local_6c = local_70;
    FUN_0040c4c2(&local_70);
    iVar1 = FUN_00516b31(-1);
    if ((float)*(int *)(iVar1 + 0x14) * 0.5 < local_5c) {
      FUN_0040c4c2(&local_70);
      FUN_0040c515(&local_70);
    }
    fVar2 = local_5c;
    iVar1 = FUN_00516b31(-1);
    if (fVar2 * 0.1 < (float)*(int *)(iVar1 + 0x14)) {
      FUN_005545b0((void *)0x0,local_58,&local_70,local_5c);
    }
    local_54 = local_54 - 0.2;
  } while (0.1 < local_54);
  FUN_00555530(2);
  iVar1 = FUN_0056a1a0((char *)&PTR_DAT_00728e80,0);
  local_54 = 1.4013e-45;
  FUN_0047f22c(iVar1 + 0x5c);
  local_54 = (float)FUN_0056a1a0("Player_Cash",0);
  iVar1 = FUN_00516b31(-1);
  FUN_00407ccd(this,*(int *)(iVar1 + 0x14));
  FUN_00564960();
  iVar1 = FUN_004f215a();
  if (iVar1 != 1) {
    iVar1 = FUN_00516b31(-1);
    iVar1 = FUN_0051b07e(iVar1);
    if (iVar1 != 0) {
      fVar2 = 100000.0;
      goto LAB_00510f39;
    }
  }
  fVar2 = *(float *)(param_1 + 0x34) * 4.0;
LAB_00510f39:
  FUN_0051215d((int)fVar2);
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_005122a1();
    FUN_0056a230("MENU",0);
  }
  else {
    FUN_005122a1();
    FUN_005122cf(1);
  }
  FUN_005122f3();
  if (local_70 != 0) {
    FUN_0056e3b0(local_70);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

