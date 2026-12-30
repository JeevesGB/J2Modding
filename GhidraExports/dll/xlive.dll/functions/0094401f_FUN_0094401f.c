// FUN_0094401f at 0094401f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0094401f(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_00ab7210 & 1) == 0) {
    _DAT_00ab7210 = _DAT_00ab7210 | 1;
    _DAT_00ab7144 = 0;
    _DAT_00ab7148 = 4;
    _DAT_00ab714c = 0;
    _DAT_00ab7150 = L"State";
    _DAT_00ab7154 = 3;
    _DAT_00ab7158 = FUN_009371cd();
    _DAT_00ab715c = 0;
    _DAT_00ab7160 = 0;
    _DAT_00ab7168 = 0;
    _DAT_00ab716c = 0;
    _DAT_00ab7164 = FUN_0093728b;
    _DAT_00ab7170 = L"SoundStateEditor";
    _DAT_00ab7174 = 8;
    _DAT_00ab7178 = 1;
    _DAT_00ab717c = 8;
    _DAT_00ab7180 = 4;
    _DAT_00ab7184 = L"Loop";
    _DAT_00ab7188 = 1;
    _DAT_00ab718c = FUN_0094265c();
    puVar2 = &DAT_00ab7190;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_00ab71a8 = 8;
    _DAT_00ab71ac = 2;
    _DAT_00ab71b0 = 8;
    _DAT_00ab71b4 = 8;
    _DAT_00ab71b8 = L"Finish";
    _DAT_00ab71bc = 1;
    _DAT_00ab71c0 = FUN_0094265c();
    puVar2 = &DAT_00ab71c4;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_00ab71dc = 0;
    _DAT_00ab71e0 = 3;
    _DAT_00ab71e4 = 0xc;
    _DAT_00ab71e8 = 0;
    _DAT_00ab71ec = L"Volume";
    _DAT_00ab71f0 = 4;
    _DAT_00ab71f4 = FUN_009371fa();
    _DAT_00ab71f8 = 0;
    _DAT_00ab71fc = 0;
    _DAT_00ab7200 = FUN_00943fde;
    DAT_00ab7204 = 0;
    DAT_00ab7208 = 0;
    DAT_00ab720c = 0;
  }
  *param_1 = 4;
  return &DAT_00ab7140;
}

