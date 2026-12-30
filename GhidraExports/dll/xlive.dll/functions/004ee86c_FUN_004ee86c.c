// FUN_004ee86c at 004ee86c

int FUN_004ee86c(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  void *_Src;
  void *pvVar2;
  uint uVar3;
  undefined1 local_2c [16];
  uint local_1c;
  void *local_18;
  int local_c;
  uint local_8;
  
  local_8 = -0x7ff6dffc;
  uVar3 = 0;
  iVar1 = FUN_0055f805(param_1[1],*param_1,&param_1,&local_c);
  if (iVar1 < 1) {
    local_8 = -0x7ff6dfd6;
  }
  else {
    _Src = (void *)FUN_00543191(800);
    if (_Src == (void *)0x0) {
      local_8 = -0x7ff8fff2;
    }
    else if (param_1 == (undefined4 *)0x0) {
LAB_004ee920:
      FUN_004ee526(_Src,uVar3);
    }
    else {
      do {
        iVar1 = FUN_00560243(local_c,param_1,local_2c);
        if (iVar1 < 1) {
LAB_004ee930:
          if ((int)local_8 < 0) goto LAB_004ee920;
          break;
        }
        if (199 < uVar3) {
          local_8 = -0x7fffbffb;
          goto LAB_004ee930;
        }
        local_8 = local_1c;
        pvVar2 = (void *)FUN_00543191(local_1c & 0xfffffffe);
        *(void **)((int)_Src + uVar3 * 4) = pvVar2;
        if (pvVar2 == (void *)0x0) {
          local_8 = -0x7ff8fff2;
          goto LAB_004ee920;
        }
        memcpy(pvVar2,local_18,local_8);
        local_c = local_c + iVar1;
        uVar3 = uVar3 + 1;
        param_1 = (undefined4 *)((int)param_1 - iVar1);
        local_8 = 0;
      } while (param_1 != (undefined4 *)0x0);
      pvVar2 = (void *)FUN_00543191(-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar3 * 4));
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        *param_2 = _Src;
        *param_3 = uVar3;
      }
      else {
        memcpy(pvVar2,_Src,uVar3 << 2);
        *param_3 = uVar3;
        FUN_005431b5(_Src);
      }
    }
  }
  return local_8;
}

