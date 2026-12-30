// FUN_005996a0 at 005996a0

void __thiscall FUN_005996a0(void *this,undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 extraout_ECX_00;
  undefined4 local_34;
  int *local_30;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_c;
  int local_8;
  
  local_14 = *(int *)(*(int *)this + 8);
  local_34 = 0x5996c5;
  local_30 = this;
  local_8 = local_14;
  bVar1 = FUN_004010c4(&local_8);
  uVar3 = 0;
  if (bVar1) {
    local_18 = *local_30;
    local_34 = 0x5996e5;
    local_c = local_18;
    bVar1 = FUN_004010c4(&local_c);
    uVar3 = extraout_ECX;
    if (bVar1) {
      local_34 = 0x5996f4;
      FUN_00599640(local_30);
      return;
    }
  }
  while( true ) {
    local_34 = 0x599701;
    uVar2 = FUN_0041861d(uVar3,(int *)&stack0x00000008);
    if ((uVar2 & 0xff) == 0) break;
    local_20 = &local_34;
    local_1c = param_1;
    param_1 = FUN_0040ce35();
    *local_20 = local_1c;
    FUN_005997d0(local_30);
    uVar3 = extraout_ECX_00;
  }
  return;
}

