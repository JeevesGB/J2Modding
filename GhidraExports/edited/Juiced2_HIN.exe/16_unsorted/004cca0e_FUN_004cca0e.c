// FUN_004cca0e at 004cca0e

void FUN_004cca0e(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this;
  int iVar3;
  int local_6c;
  int local_68;
  uint local_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_6c;
  local_6c = *(int *)(DAT_007a08e8 + 0x80);
  local_50 = 0x635f6975;
  uStack_4c = 0x7261;
  uStack_4a = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0046a417(puVar2);
  }
  *(undefined4 **)(param_1 + 0x2c) = puVar2;
  iVar3 = 1;
  FUN_00463c37(&local_50);
  FUN_0046b3cd(iVar3);
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x3a0,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    local_6c = 0;
    this = extraout_ECX;
  }
  else {
    local_6c = FUN_0045890d(puVar2,*(undefined4 **)(param_1 + 0x2c),1,0,1,(int *)0x0);
    this = extraout_ECX_00;
  }
  if (*(int *)(local_6c + 0x214) != 0) {
    FUN_00475a02(*(int *)(local_6c + 0x214));
    this = extraout_ECX_01;
  }
  local_68 = DAT_007992b8 + 4;
  FUN_004fefb2(this,DAT_007992b8 + 0x18,(undefined4 *)0x0,*(int **)(DAT_007992b8 + 0xc),
               *(int **)(DAT_007992b8 + 0x10),1,0);
  FUN_0056e6a0();
  FUN_0056e7d0();
  puVar2 = (undefined4 *)FUN_0056e950(0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0056ef40();
    puVar2[5] = local_6c;
    *puVar2 = ThreadCmd_LoadCarAndDriver::vftable;
    puVar2[4] = param_1;
    puVar2[6] = local_68;
  }
  FUN_0056e870();
  __security_check_cookie(local_c ^ (uint)&local_6c);
  return;
}

