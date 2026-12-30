// FUN_00bef16d at 00bef16d

void * FUN_00bef16d(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                   undefined4 param_5)

{
  void *_Memory;
  int iVar1;
  undefined1 local_324 [4];
  uint local_320;
  uint local_31c;
  undefined1 local_220 [4];
  uint local_21c;
  uint local_218;
  undefined1 local_11c [4];
  uint local_118;
  uint local_114;
  uint local_18;
  uint local_14;
  int local_10;
  void *local_c;
  void *local_8;
  
  local_10 = 0;
  local_8 = (void *)FUN_00bf0a67(&DAT_004203f8,param_1,&local_10);
  if (local_8 == (void *)0x0) {
    if (param_3 == 0) {
      local_8 = (void *)0x3;
    }
    else {
      local_18 = param_3;
      _Memory = operator_new(param_3);
      local_14 = 0;
      local_c = (void *)0x0;
      local_8 = (void *)0x8;
      FUN_00bedab8(2,local_10 + 0x210,8,&local_118,&local_8);
      local_8 = (void *)0x8;
      FUN_00bedab8(2,local_10 + 0x314,8,&local_21c,&local_8);
      local_320 = local_21c ^ local_118;
      local_31c = local_218 ^ local_114;
      _memset(local_11c,0,0x104);
      _memset(local_220,0,0x104);
      local_8 = (void *)FUN_00befe35(2,&local_320,8,param_2,param_3,_Memory,&local_18);
      _memset(&local_320,0,0x100);
      if (local_8 == (void *)0x0) {
        iVar1 = FUN_00bef86a(_Memory);
        if (iVar1 == 0) {
          *(undefined4 *)((int)_Memory + 0xc) = 0;
          *(undefined4 *)((int)_Memory + 4) = 4;
        }
        else {
          if (*(uint *)((int)_Memory + 0xc) == 0) {
            local_8 = (void *)0x0;
          }
          else {
            local_8 = operator_new(*(uint *)((int)_Memory + 0xc));
          }
          FUN_00bef8c0(_Memory,(int)_Memory + 0x10,local_8);
          local_14 = *(int *)((int)_Memory + 0xc) + 0x10;
          local_c = operator_new(local_14);
          FUN_00bfbccc(local_c,_Memory,0x10);
          FUN_00bfbccc((int)local_c + 0x10,local_8,*(undefined4 *)((int)_Memory + 0xc));
          _free(local_8);
        }
        local_8 = (void *)0x8;
        FUN_00bedab8(2,local_10 + 0x210,8,&local_320,&local_8);
        local_8 = (void *)0x8;
        FUN_00bedab8(2,local_10 + 0x314,8,&local_21c,&local_8);
        local_118 = local_21c ^ local_320;
        local_114 = local_218 ^ local_31c;
        _memset(local_324,0,0x104);
        _memset(local_220,0,0x104);
        FUN_00befe35(1,&local_118,8,local_c,local_14,param_4,param_5);
        _memset(&local_118,0,0x100);
        _free(_Memory);
        if (local_c != (void *)0x0) {
          _free(local_c);
        }
        local_8 = (void *)0x0;
      }
    }
  }
  return local_8;
}

