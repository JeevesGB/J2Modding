// FUN_004e111c at 004e111c

undefined4
FUN_004e111c(undefined1 *param_1,code *param_2,undefined4 param_3,int param_4,int param_5,
            int param_6)

{
  undefined1 *puVar1;
  void *pvVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_638 [4];
  uint local_634;
  uint local_630;
  uint local_530;
  uint local_52c;
  undefined1 local_430 [4];
  uint local_42c;
  uint local_428;
  undefined1 *local_32c;
  undefined1 local_328 [4];
  int local_324;
  undefined4 local_320;
  byte local_31c [256];
  undefined1 local_21c [4];
  byte local_218 [256];
  undefined1 local_118 [4];
  undefined1 local_114 [256];
  char local_14;
  char local_13;
  uint local_10;
  byte local_c [4];
  uint local_8;
  
  local_14 = '\0';
  local_13 = '\0';
  local_32c = param_1;
  local_324 = FUN_0061c862(param_1,local_328);
  if (local_324 == 0) {
    local_14 = '\0';
    local_324 = FUN_0061c8b8(local_32c,local_328,&local_320);
    if (local_324 == 0) {
      param_1 = (undefined1 *)0x0;
      local_324 = 0;
      do {
        bVar3 = 0;
        iVar5 = 0;
        do {
          (*DAT_00cc7536)(local_c);
          bVar3 = bVar3 | (local_c[0] & 1) << ((byte)iVar5 & 0x1f);
          iVar5 = iVar5 + 1;
        } while (iVar5 < 8);
        iVar5 = (int)param_1 + 1;
        local_218[(int)param_1] = bVar3;
        param_1 = (undefined1 *)iVar5;
      } while (iVar5 < 8);
      if (param_2 != (code *)0x0) {
        pvVar2 = operator_new(8);
        if (pvVar2 != (void *)0x0) {
          param_1 = (undefined1 *)0x8;
          iVar5 = (*param_2)(1,local_31c,8,pvVar2,&param_1);
          if (iVar5 == 0) {
            FID_conflict__memcpy(local_31c,pvVar2,8);
          }
          _free(pvVar2);
        }
        pvVar2 = operator_new(8);
        if (pvVar2 != (void *)0x0) {
          param_1 = (undefined1 *)0x8;
          iVar5 = (*param_2)(1,local_218,8,pvVar2,&param_1);
          if (iVar5 == 0) {
            FID_conflict__memcpy(local_218,pvVar2,8);
          }
          _free(pvVar2);
        }
      }
      local_324 = FUN_0061c8ef(local_32c,local_328,&local_320,local_21c);
      if (local_324 == 0) {
        local_14 = '\x01';
      }
    }
    param_1 = (undefined1 *)0x0;
    local_13 = '\0';
    do {
      bVar3 = 0;
      iVar5 = 0;
      do {
        (*DAT_00cc7536)(local_c);
        bVar3 = bVar3 | (local_c[0] & 1) << ((byte)iVar5 & 0x1f);
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
      puVar1 = param_1 + 1;
      local_31c[(int)param_1] = bVar3;
      param_1 = puVar1;
    } while ((int)puVar1 < 8);
    local_320 = 8;
    local_324 = FUN_0061c960(local_32c,local_328,&local_320);
    if (local_324 == 0) {
      local_324 = FUN_0061c997(local_32c,local_328,local_430,local_118);
      if (local_324 == 0) {
        if (param_2 != (code *)0x0) {
          pvVar2 = operator_new(8);
          if (pvVar2 != (void *)0x0) {
            param_1 = &DAT_00000008;
            iVar5 = (*param_2)(2,&local_42c,8,pvVar2,&param_1);
            if (iVar5 == 0) {
              FID_conflict__memcpy(&local_42c,pvVar2,8);
            }
            _free(pvVar2);
          }
        }
        iVar5 = _memcmp(&local_42c,local_31c,8);
        if (iVar5 == 0) {
          local_13 = '\x01';
        }
      }
    }
    if (local_14 != '\0') {
      if (local_13 != '\0') {
        local_324 = FUN_0061ca09(local_32c,local_328);
      }
      goto LAB_004e139c;
    }
  }
  else {
LAB_004e139c:
    if ((local_14 != '\0') && (local_13 != '\0')) {
      param_1 = (undefined1 *)0x8;
      (*param_2)(2,local_114,8,&local_42c,&param_1);
      param_1 = (undefined1 *)0x8;
      (*param_2)(2,local_218,8,&local_634,&param_1);
      local_530 = local_634 ^ local_42c;
      local_52c = local_630 ^ local_428;
      _memset(local_430,0,0x104);
      _memset(local_638,0,0x104);
      iVar5 = param_4;
      local_10 = param_4 + 0xb;
      pvVar2 = operator_new(local_10);
      local_8 = param_6 + 0xb;
      param_1 = operator_new(local_8);
      FUN_0061ca57(1,&local_530,8,param_3,iVar5,pvVar2,&local_10);
      local_324 = FUN_0061ca30(local_32c,local_328,pvVar2,local_10,param_1,&local_8);
      if (param_5 != 0) {
        local_324 = FUN_0061ca57(2,&local_530,8,param_1,local_8,param_5,&param_6);
      }
      _free(pvVar2);
      _free(param_1);
      if (local_324 == 0) {
        uVar4 = 0xc0ef093b;
      }
      else {
        uVar4 = 0x3b6e9886;
      }
      goto LAB_004e14e8;
    }
  }
  uVar4 = 0x6243e21a;
LAB_004e14e8:
  local_324 = FUN_0061c88c(local_32c,local_328);
  _memset(&local_32c,0,0x31c);
  return uVar4;
}

