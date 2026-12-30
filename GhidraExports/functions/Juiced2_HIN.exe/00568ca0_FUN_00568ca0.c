// FUN_00568ca0 at 00568ca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00568ca0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  float fVar4;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar3 = param_2;
  piVar2 = param_1;
  fVar4 = 0.0;
  iVar1 = *param_2;
  local_54 = 0.0;
  local_4c = 0.0;
  param_1 = (int *)0xffffffff;
  local_6d = 0;
  local_6e = 0xff;
  local_6f = 0xff;
  local_70 = 0xff;
  FUN_00606940(&local_54,&local_4c,iVar1);
  if (((float)piVar2[1] != (float)piVar2[3]) || ((float)piVar2[2] != (float)piVar2[4])) {
    local_20 = (float)piVar2[2] * (local_48 - local_50);
    local_24 = (local_4c - local_54) * (float)piVar2[1];
    local_1c = (float)piVar2[3] * (local_4c - local_54);
    local_10 = (float)piVar2[4] * (local_48 - local_50);
    local_18 = local_20;
    local_14 = local_24;
    local_c = local_1c;
    local_8 = local_10;
    if (((int)local_24 < (int)local_1c) && ((int)local_20 < (int)local_10)) {
      local_54 = fVar4;
      local_4c = fVar4;
      FUN_00606940(&local_54,&local_4c,iVar1);
      FUN_00605d00(this,iVar1);
    }
    _DAT_007d4808 = *(float *)(*piVar2 + 0x16c) * 0.5 + _DAT_007d4808;
    if (6.2831855 < _DAT_007d4808) {
      _DAT_007d4808 = _DAT_007d4808 - 6.2831855;
    }
    local_5c = local_14 + DAT_0078f2a4;
    local_58 = local_10 - DAT_0078f2a4;
    local_54 = local_c - DAT_0078f2a4;
    local_4c = local_8 - DAT_0078f2a4;
    param_1 = (int *)CONCAT13(0xff,param_1._0_3_);
    local_44 = local_5c;
    local_40 = local_58;
    local_3c = local_54;
    local_38 = local_4c;
    local_34 = local_14;
    local_30 = local_10;
    local_2c = local_c;
    local_28 = local_8;
    FUN_00567930((int)piVar2,piVar3,&local_44,&local_3c,1,-0.0 - _DAT_007d4808,&param_1,&param_1,
                 (undefined4 *)&local_70);
    local_44 = local_24;
    local_6c = local_24 + DAT_0078f2a4;
    local_68 = local_20 + DAT_0078f2a4;
    local_64 = local_1c - DAT_0078f2a4;
    local_60 = local_18 + DAT_0078f2a4;
    local_40 = local_20;
    local_3c = local_1c;
    local_38 = local_18;
    param_1 = (int *)CONCAT13(0xff,param_1._0_3_);
    local_34 = local_6c;
    local_30 = local_68;
    local_2c = local_64;
    local_28 = local_60;
    FUN_00567930((int)piVar2,param_2,&local_44,&local_3c,1,-0.0 - _DAT_007d4808,
                 (undefined4 *)&local_70,(undefined4 *)&local_70,&param_1);
    local_44 = local_24;
    local_40 = local_20;
    local_34 = local_14;
    local_30 = local_10;
    local_3c = local_6c;
    local_38 = local_68;
    local_28 = local_58;
    local_2c = local_5c;
    param_1 = (int *)CONCAT13(0xff,param_1._0_3_);
    FUN_00567930((int)piVar2,param_2,&local_44,&local_3c,1,-0.0 - _DAT_007d4808,
                 (undefined4 *)&local_70,&param_1,(undefined4 *)&local_70);
    local_3c = local_1c;
    local_38 = local_18;
    local_2c = local_c;
    local_28 = local_8;
    local_44 = local_64;
    local_40 = local_60;
    local_30 = local_4c;
    local_34 = local_54;
    param_1 = (int *)CONCAT13(0xff,param_1._0_3_);
    FUN_00567930((int)piVar2,param_2,&local_44,&local_3c,1,-0.0 - _DAT_007d4808,&param_1,
                 (undefined4 *)&local_70,&param_1);
    local_44 = local_6c;
    local_40 = local_68;
    local_3c = local_64;
    local_38 = local_60;
    local_34 = local_5c;
    local_30 = local_58;
    local_2c = local_54;
    local_28 = local_4c;
    param_1 = (int *)CONCAT13(0xff,param_1._0_3_);
    FUN_00567930((int)piVar2,param_2,&local_44,&local_3c,1,-0.0 - _DAT_007d4808,&param_1,&param_1,
                 &param_1);
  }
  return;
}

