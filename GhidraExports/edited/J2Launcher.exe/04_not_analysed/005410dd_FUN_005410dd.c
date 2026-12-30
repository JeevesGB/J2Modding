// FUN_005410dd at 005410dd

undefined4 FUN_005410dd(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  void *pvVar2;
  void *_Memory;
  byte bVar3;
  int iVar4;
  undefined1 local_63c [4];
  uint local_638;
  uint local_634;
  uint local_534;
  uint local_530;
  undefined1 local_434 [4];
  uint local_430;
  uint local_42c;
  code *local_330;
  undefined1 local_32c [4];
  int local_328;
  undefined4 local_324;
  byte local_320 [256];
  undefined1 local_220 [4];
  byte local_21c [256];
  undefined1 local_11c [4];
  undefined1 local_118 [256];
  char local_18;
  char local_17;
  uint local_14;
  byte local_10 [4];
  uint local_c;
  int local_8;
  
  local_18 = '\0';
  local_17 = '\0';
  local_330 = FUN_00540f8a;
  local_328 = FUN_0061c862(FUN_00540f8a,local_32c);
  if (local_328 == 0) {
    local_18 = '\0';
    local_328 = FUN_0061c8b8(local_330,local_32c,&local_324);
    if (local_328 == 0) {
      local_8 = 0;
      local_328 = 0;
      do {
        bVar3 = 0;
        iVar4 = 0;
        do {
          (*DAT_00cc7536)(local_10);
          bVar3 = bVar3 | (local_10[0] & 1) << ((byte)iVar4 & 0x1f);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 8);
        iVar4 = local_8 + 1;
        pbVar1 = local_21c + local_8;
        local_8 = iVar4;
        *pbVar1 = bVar3;
      } while (iVar4 < 8);
      pvVar2 = operator_new(8);
      if (pvVar2 != (void *)0x0) {
        local_c = 8;
        iVar4 = FUN_0053f8d5(1,local_320,8,pvVar2,&local_c);
        if (iVar4 == 0) {
          FID_conflict__memcpy(local_320,pvVar2,8);
        }
        _free(pvVar2);
      }
      pvVar2 = operator_new(8);
      if (pvVar2 != (void *)0x0) {
        local_c = 8;
        iVar4 = FUN_0053f8d5(1,local_21c,8,pvVar2,&local_c);
        if (iVar4 == 0) {
          FID_conflict__memcpy(local_21c,pvVar2,8);
        }
        _free(pvVar2);
      }
      local_328 = FUN_0061c8ef(local_330,local_32c,&local_324,local_220);
      if (local_328 == 0) {
        local_18 = '\x01';
      }
    }
    local_8 = 0;
    local_17 = '\0';
    do {
      bVar3 = 0;
      iVar4 = 0;
      do {
        (*DAT_00cc7536)(local_10);
        bVar3 = bVar3 | (local_10[0] & 1) << ((byte)iVar4 & 0x1f);
        iVar4 = iVar4 + 1;
      } while (iVar4 < 8);
      iVar4 = local_8 + 1;
      pbVar1 = local_320 + local_8;
      local_8 = iVar4;
      *pbVar1 = bVar3;
    } while (iVar4 < 8);
    local_324 = 8;
    local_328 = FUN_0061c960(local_330,local_32c,&local_324);
    if ((local_328 == 0) &&
       (local_328 = FUN_0061c997(local_330,local_32c,local_434,local_11c), local_328 == 0)) {
      pvVar2 = operator_new(8);
      if (pvVar2 != (void *)0x0) {
        local_c = 8;
        iVar4 = FUN_0053f8d5(2,&local_430,8,pvVar2,&local_c);
        if (iVar4 == 0) {
          FID_conflict__memcpy(&local_430,pvVar2,8);
        }
        _free(pvVar2);
      }
      iVar4 = _memcmp(&local_430,local_320,8);
      if (iVar4 == 0) {
        local_17 = '\x01';
      }
    }
    if (local_18 == '\0') {
      return 0;
    }
    if (local_17 != '\0') {
      local_328 = FUN_0061ca09(local_330,local_32c);
    }
  }
  if ((local_18 != '\0') && (local_17 != '\0')) {
    local_8 = 8;
    FUN_0053f8d5(2,local_118,8,&local_430,&local_8);
    local_8 = 8;
    FUN_0053f8d5(2,local_21c,8,&local_638,&local_8);
    local_534 = local_638 ^ local_430;
    local_530 = local_634 ^ local_42c;
    _memset(local_434,0,0x104);
    _memset(local_63c,0,0x104);
    local_14 = param_2 + 0xb;
    pvVar2 = operator_new(local_14);
    local_c = param_4 + 0xb;
    _Memory = operator_new(local_c);
    FUN_0061ca57(1,&local_534,8,param_1,param_2,pvVar2,&local_14);
    local_328 = FUN_0061ca30(local_330,local_32c,pvVar2,local_14,_Memory,&local_c);
    if (param_3 != 0) {
      local_328 = FUN_0061ca57(2,&local_534,8,_Memory,local_c,param_3,&param_4);
    }
    _free(pvVar2);
    _free(_Memory);
    if (local_328 == 0) {
      local_328 = FUN_0061c88c(local_330,local_32c);
      _memset(&local_330,0,0x31c);
      return 1;
    }
  }
  return 0;
}

