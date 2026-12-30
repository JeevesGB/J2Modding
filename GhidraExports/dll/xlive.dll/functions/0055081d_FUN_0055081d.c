// FUN_0055081d at 0055081d

void FUN_0055081d(undefined4 param_1,int *param_2,uint param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 *param_11,undefined4 *param_12)

{
  int iVar1;
  HANDLE pvVar2;
  uint uVar3;
  undefined1 *puVar4;
  DWORD DVar5;
  int iVar6;
  undefined4 local_470;
  undefined4 local_46c;
  uint local_468;
  int local_464;
  uint local_460;
  undefined4 local_45c;
  HANDLE local_458;
  int local_454;
  undefined1 local_450 [4];
  undefined1 local_44c [832];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_45c = 0;
  local_454 = 0;
  local_470 = 0;
  iVar1 = FUN_00543057(0x10000000,0x93d6,&local_45c);
  iVar6 = local_454;
  if (iVar1 < 0) goto LAB_00550b09;
  local_468 = param_3 & 0x4000000;
  local_460 = (uint)(local_468 != 0);
  iVar1 = FUN_0054f663(param_1,param_4,&local_460,&local_458,&local_454,local_450,local_45c,0x93d6,0
                       ,0,0);
  iVar6 = local_454;
  if (-1 < iVar1) {
    local_464 = 0;
    local_46c = 0;
    pvVar2 = local_458;
    if (local_458 == (HANDLE)0xffffffff) {
      pvVar2 = *(HANDLE *)(local_454 + 0x14);
    }
    iVar1 = FUN_0054e143(param_8,param_9,param_10,local_450,local_45c,pvVar2,param_3 & 0x40,
                         &local_46c,&local_464);
    if (param_11 != (undefined4 *)0x0) {
      *param_11 = local_46c;
    }
    if (iVar1 < 0) {
      if (iVar1 == -0x7ff8fffb) {
        local_470 = 1;
      }
    }
    else {
      uVar3 = 0;
      if ((local_460 & 2) != 0) {
        uVar3 = 2;
      }
      if (((param_5 == 0) || (local_468 != 0)) || (param_4 == 0x10000)) {
        uVar3 = uVar3 | 1;
      }
      if (iVar6 == 0) {
        iVar1 = FUN_0054fced(local_458,param_1,local_450,local_45c,0,0,uVar3,param_7,param_10,
                             local_46c,&local_454);
        iVar6 = local_454;
      }
      else {
        iVar1 = 0;
      }
      if (-1 < iVar1) {
        iVar1 = thunk_FUN_005453b2();
        if ((iVar1 != 0) ||
           ((iVar1 = FUN_00547355(), iVar1 != 0 && (iVar6 = local_454, DAT_00a710c8 == 3)))) {
          FUN_005505f7(iVar6,0);
          goto LAB_00550af6;
        }
        if ((param_3 & 0x8000000) == 0) {
          puVar4 = (undefined1 *)(iVar6 + 0x975c);
LAB_00550a41:
          iVar1 = FUN_0054d503(param_6,puVar4);
        }
        else {
          if (*(int *)(iVar6 + 0x3d1) != 0) {
            FUN_00547ca0(local_10c,0x104,&DAT_00402220,iVar6 + 0x979c,".data");
            puVar4 = local_10c;
            goto LAB_00550a41;
          }
          iVar1 = -0x7ff8ffa9;
        }
        if (iVar1 < 0) {
          FUN_005505f7(iVar6,0);
        }
        goto LAB_00550af6;
      }
    }
    if (iVar6 != 0) {
      FUN_005505f7(iVar6,0);
    }
    if (local_458 != (HANDLE)0xffffffff) {
      if (local_464 != 0) {
        memset(local_44c,0,0x228);
        DVar5 = SetFilePointer(local_458,0,(PLONG)0x0,0);
        if (DVar5 != 0xffffffff) {
          WriteFile(local_458,local_450,0x344,&local_468,(LPOVERLAPPED)0x0);
        }
      }
      FUN_0054df74(local_458);
    }
  }
LAB_00550af6:
  FUN_005430c2(local_45c);
LAB_00550b09:
  if (param_12 != (undefined4 *)0x0) {
    *param_12 = local_470;
  }
  *param_2 = iVar6;
  FUN_0045228a();
  return;
}

