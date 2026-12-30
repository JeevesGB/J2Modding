// FUN_00510f93 at 00510f93

void __fastcall FUN_00510f93(int param_1)

{
  int iVar1;
  int iVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  float fVar3;
  uint local_60 [4];
  float local_50;
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0056a1a0("Menu",0);
  FUN_0040c3c2(local_60);
  FUN_004f2180();
  FUN_00510b22();
  FUN_00554130(iVar1);
  fVar3 = (float)*(int *)(param_1 + 0x18) * 2.0;
  FUN_005173a2(fVar3);
  local_50 = fVar3;
  FUN_00407c97(extraout_ECX);
  FUN_0040c480(local_60);
  FUN_0040c4c2(local_60);
  FUN_0040c4c2(local_60);
  iVar2 = FUN_00516b31(-1);
  if ((float)*(int *)(iVar2 + 0x14) < local_50) {
    FUN_0040c4c2(local_60);
    FUN_0040c515(local_60);
  }
  fVar3 = local_50;
  iVar2 = FUN_00516b31(-1);
  if (fVar3 * 0.1 < (float)*(int *)(iVar2 + 0x14)) {
    FUN_005545b0((void *)0x0,iVar1,local_60,local_50);
  }
  fVar3 = (float)*(int *)(param_1 + 0x18) * DAT_00789df4;
  FUN_005173a2(fVar3);
  local_50 = fVar3;
  FUN_00407c97(extraout_ECX_00);
  FUN_0040c480(local_60);
  FUN_0040c4c2(local_60);
  FUN_0040c4c2(local_60);
  iVar2 = FUN_00516b31(-1);
  if ((float)*(int *)(iVar2 + 0x14) < local_50) {
    FUN_0040c4c2(local_60);
    FUN_0040c515(local_60);
  }
  fVar3 = local_50;
  iVar2 = FUN_00516b31(-1);
  if (fVar3 * 0.1 < (float)*(int *)(iVar2 + 0x14)) {
    FUN_005545b0((void *)0x0,iVar1,local_60,local_50);
  }
  fVar3 = (float)*(int *)(param_1 + 0x18) * 1.3;
  FUN_005173a2(fVar3);
  local_50 = fVar3;
  FUN_00407c97(extraout_ECX_01);
  FUN_0040c480(local_60);
  FUN_0040c4c2(local_60);
  FUN_0040c4c2(local_60);
  iVar2 = FUN_00516b31(-1);
  if ((float)*(int *)(iVar2 + 0x14) < local_50) {
    FUN_0040c4c2(local_60);
    FUN_0040c515(local_60);
  }
  fVar3 = local_50;
  iVar2 = FUN_00516b31(-1);
  if (fVar3 * 0.1 < (float)*(int *)(iVar2 + 0x14)) {
    FUN_005545b0((void *)0x0,iVar1,local_60,local_50);
  }
  fVar3 = (float)*(int *)(param_1 + 0x18);
  FUN_005173a2(fVar3);
  local_50 = fVar3;
  FUN_00407c97(extraout_ECX_02);
  FUN_0040c480(local_60);
  iVar2 = FUN_00516b31(-1);
  if ((float)*(int *)(iVar2 + 0x14) < local_50) {
    FUN_0040c4c2(local_60);
    FUN_0040c515(local_60);
  }
  fVar3 = local_50;
  iVar2 = FUN_00516b31(-1);
  if (fVar3 * 0.1 < (float)*(int *)(iVar2 + 0x14)) {
    FUN_005545b0((void *)0x0,iVar1,local_60,local_50);
    FUN_00555530((*(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2) - 1);
  }
  FUN_0040c480(local_60);
  FUN_005545e0(iVar1,local_60,0xbf800000,(char *)0x0,-1);
  fVar3 = (float)*(int *)(param_1 + 0x18) * 0.7692308;
  FUN_005173a2(fVar3);
  local_50 = fVar3;
  FUN_00407c97(extraout_ECX_03);
  FUN_0040c480(local_60);
  FUN_0040c4c2(local_60);
  FUN_0040c4c2(local_60);
  iVar2 = FUN_00516b31(-1);
  if ((float)*(int *)(iVar2 + 0x14) < local_50) {
    FUN_0040c4c2(local_60);
    FUN_0040c515(local_60);
  }
  fVar3 = local_50;
  iVar2 = FUN_00516b31(-1);
  if (fVar3 * 0.1 < (float)*(int *)(iVar2 + 0x14)) {
    FUN_005545b0((void *)0x0,iVar1,local_60,local_50);
  }
  fVar3 = (float)*(int *)(param_1 + 0x18) * 0.625;
  FUN_005173a2(fVar3);
  local_50 = fVar3;
  FUN_00407c97(extraout_ECX_04);
  FUN_0040c480(local_60);
  FUN_0040c4c2(local_60);
  FUN_0040c4c2(local_60);
  iVar2 = FUN_00516b31(-1);
  if ((float)*(int *)(iVar2 + 0x14) < local_50) {
    FUN_0040c4c2(local_60);
    FUN_0040c515(local_60);
  }
  fVar3 = local_50;
  iVar2 = FUN_00516b31(-1);
  if (fVar3 * 0.1 < (float)*(int *)(iVar2 + 0x14)) {
    FUN_005545b0((void *)0x0,iVar1,local_60,local_50);
  }
  fVar3 = (float)*(int *)(param_1 + 0x18) * 0.5;
  FUN_005173a2(fVar3);
  local_50 = fVar3;
  FUN_00407c97(extraout_ECX_05);
  FUN_0040c480(local_60);
  FUN_0040c4c2(local_60);
  FUN_0040c4c2(local_60);
  iVar2 = FUN_00516b31(-1);
  if ((float)*(int *)(iVar2 + 0x14) < local_50) {
    FUN_0040c4c2(local_60);
    FUN_0040c515(local_60);
  }
  fVar3 = local_50;
  iVar2 = FUN_00516b31(-1);
  if (fVar3 * 0.1 < (float)*(int *)(iVar2 + 0x14)) {
    FUN_005545b0((void *)0x0,iVar1,local_60,local_50);
  }
  FUN_0051215d((int)(*(float *)(param_1 + 0x34) * 4.0));
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_005122a1();
    FUN_005122cf(1);
  }
  else {
    FUN_005122a1();
    FUN_0056a230("MENU",0);
  }
  if (local_60[0] != 0) {
    FUN_0056e3b0(local_60[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

