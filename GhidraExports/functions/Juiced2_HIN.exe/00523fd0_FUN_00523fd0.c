// FUN_00523fd0 at 00523fd0

void __thiscall FUN_00523fd0(void *this,uint *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  void *this_01;
  int local_a0;
  int local_9c;
  int local_98;
  uint local_94;
  char local_8d;
  uint local_8c;
  undefined1 local_88;
  undefined1 local_87 [15];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_78;
  local_8c = 0;
  FUN_0040c3c2(param_1);
  param_1[1] = *param_1;
  puVar1 = (undefined4 *)FUN_00409b54();
  piVar2 = FUN_005238ec((void *)*puVar1,*(int *)((int)this + 8));
  local_94 = piVar2[*(int *)((int)this + 0xc) + 1];
  FUN_00499328();
  iVar3 = *(int *)((int)this + 8);
  if (iVar3 == 2) {
    FUN_0040c515(param_1);
    FUN_0040c4c2(param_1);
    FUN_00407d83(this_00,local_94,(int)&local_88);
    FUN_0040c4c2(param_1);
    FUN_0040c4c2(param_1);
    FUN_0040c515(param_1);
    goto LAB_0052421a;
  }
  local_88 = 0;
  _memset(local_87,0,0x7f);
  if (1 < local_94) {
    if (iVar3 - 9U < 2) {
      FUN_00407ccd(this_01,local_94);
    }
    else {
      FUN_00407d83(this_01,local_94,(int)&local_88);
    }
    FUN_0040c4c2(param_1);
    FUN_0040c4c2(param_1);
  }
  local_8c = 1;
  piVar2 = FUN_00575c80(&local_9c);
  if (*piVar2 == 0) {
LAB_00524105:
    local_8d = '\0';
  }
  else {
    local_8c = 3;
    piVar2 = FUN_00575c80(&local_98);
    iVar3 = (**(code **)(*(int *)*piVar2 + 8))();
    local_8d = '\x01';
    if (iVar3 != 6) goto LAB_00524105;
  }
  if ((local_8c & 2) != 0) {
    local_8c = local_8c & 0xfffffffd;
    FUN_00499328();
  }
  if ((local_8c & 1) != 0) {
    local_8c = local_8c & 0xfffffffe;
    FUN_00499328();
  }
  if (local_8d != '\0') {
    FUN_0040c4c2(param_1);
  }
  FUN_0040c515(param_1);
  local_8c = local_8c | 4;
  piVar2 = FUN_00575c80(&local_a0);
  if (*piVar2 == 0) {
LAB_005241a3:
    local_8d = '\0';
  }
  else {
    local_8c = local_8c | 8;
    piVar2 = FUN_00575c80(&local_98);
    iVar3 = (**(code **)(*(int *)*piVar2 + 8))();
    if (iVar3 != 8) {
      local_8c = local_8c | 0x10;
      piVar2 = FUN_00575c80(&local_9c);
      iVar3 = (**(code **)(*(int *)*piVar2 + 8))();
      if (iVar3 != 5) goto LAB_005241a3;
    }
    local_8d = '\x01';
  }
  if ((local_8c & 0x10) != 0) {
    local_8c = local_8c & 0xffffffef;
    FUN_00499328();
  }
  if ((local_8c & 8) != 0) {
    local_8c = local_8c & 0xfffffff7;
    FUN_00499328();
  }
  if ((local_8c & 4) != 0) {
    FUN_00499328();
  }
  if (local_8d != '\0') {
    param_1[1] = *param_1;
    FUN_0040c515(param_1);
    FUN_0040c4c2(param_1);
    if (1 < local_94) {
      FUN_0040c4c2(param_1);
    }
  }
LAB_0052421a:
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}

