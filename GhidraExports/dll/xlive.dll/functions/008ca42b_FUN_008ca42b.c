// FUN_008ca42b at 008ca42b

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_008ca42b(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,
                undefined4 param_6,void *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  size_t _Size;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 local_1d0 [4];
  undefined4 local_1cc [5];
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [368];
  undefined1 local_40 [8];
  uint local_38;
  int local_30;
  void *local_2c;
  int local_28;
  int local_24;
  int local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00a1f6d8;
  uStack_c = 0x8ca43a;
  iVar4 = 0;
  local_20[0] = 0;
  iVar1 = FUN_008c9da2(param_1,param_2,param_3,param_4,local_20,local_1d0);
  if (iVar1 == 0) {
    local_8 = (undefined *)0x0;
    iVar1 = 0;
    local_30 = 0;
    local_24 = 0;
    local_2c = (void *)0x0;
    if ((param_5 != 0) && (param_2 != 0)) {
      if (param_7 != (void *)0x0) {
        local_30 = *param_8;
      }
      iVar1 = local_30;
      _Size = param_2 * param_5 * 8;
      iVar4 = local_30 + param_2 * param_5 * -8;
      local_24 = iVar4;
      if (-1 < iVar4) {
        memset(param_7,0,_Size);
        local_2c = (void *)(_Size + (int)param_7);
      }
    }
    FUN_008ca167(local_20[0],local_1d0);
    for (uVar5 = 0; local_38 = uVar5, uVar5 < param_2; uVar5 = uVar5 + 1) {
      local_28 = *(int *)(param_4 + uVar5 * 4);
      iVar2 = FUN_008ca26d(param_1,param_3 + uVar5 * 8,local_20[0],local_1d0,&local_28,local_40);
      *(int *)(param_4 + uVar5 * 4) = iVar2;
      pvVar3 = (void *)0x0;
      if ((param_5 != 0) && (iVar2 == 0)) {
        if (-1 < iVar4) {
          pvVar3 = (void *)((int)param_7 + uVar5 * param_5 * 8);
        }
        FUN_008ca312(param_5,param_6,local_40,auStack_1b8 + local_28 * 0x28,
                     auStack_1b0 + local_28 * 0x28,pvVar3,&local_24,&local_2c);
        iVar4 = local_24;
      }
    }
    if (((param_5 == 0) || (param_2 == 0)) || (*param_8 = iVar1 - iVar4, -1 < iVar4)) {
      local_8 = (undefined *)0xfffffffe;
      iVar1 = 0;
    }
    else {
      local_8 = (undefined *)0xfffffffe;
      iVar1 = 0x7a;
    }
  }
  else if (iVar1 == 0x7a) {
    iVar1 = -0x7fff0001;
  }
  if (local_20[0] != 0) {
    puVar6 = local_1cc;
    iVar4 = local_20[0];
    do {
      UnmapViewOfFile((LPCVOID)puVar6[2]);
      CloseHandle((HANDLE)*puVar6);
      puVar6 = puVar6 + 10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar1;
}

