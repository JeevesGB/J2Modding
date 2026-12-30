// FUN_0054fced at 0054fced

void FUN_0054fced(undefined4 param_1,undefined4 param_2,undefined4 *param_3,void *param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,byte param_8,int param_9,
                 undefined4 param_10,undefined4 *param_11)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 local_46c;
  undefined2 local_46a;
  undefined1 *local_468;
  undefined1 local_461;
  int local_460;
  undefined4 *local_45c;
  WCHAR local_458 [260];
  undefined1 local_250 [520];
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_45c = (undefined4 *)0x0;
  local_460 = 0;
  iVar1 = FUN_0054de1c(param_3,&local_461);
  if (-1 < iVar1) {
    local_46c = 0;
    local_46a = 0x208;
    local_468 = local_250;
    iVar1 = FUN_0054dc09(extraout_ECX,&local_46c);
    if (-1 < iVar1) {
      FUN_0054f501(local_250,local_48,0x40);
      FUN_009757fe(&local_46c,local_48);
      if (param_8 < 5) {
        param_8 = 5;
      }
      uVar3 = 0x10000000;
      FUN_00547355();
      if ((param_7 & 1) != 0) {
        uVar3 = 0x14000000;
      }
      iVar1 = FUN_00543057(uVar3,(uint)param_8 << 0xc,&local_460);
      if (-1 < iVar1) {
        iVar1 = FUN_0055b645(local_48,local_458);
        if (iVar1 == 0) {
          SHCreateDirectoryExW((HWND)0x0,local_458,(SECURITY_ATTRIBUTES *)0x0);
        }
        iVar1 = FUN_00543057(0x14000000,0x98a4,&local_45c);
        if (-1 < iVar1) {
          *local_45c = 0;
          local_45c[1] = local_460;
          if ((param_9 == 0) || (iVar1 = FUN_0054d5db(param_9), iVar1 < 0)) {
            local_45c[0x25d6] = 0;
          }
          else {
            local_45c[0x25d6] = param_9;
          }
          local_45c[0x2628] = param_10;
          puVar4 = local_45c + 2;
          local_45c[3] = puVar4;
          *puVar4 = puVar4;
          local_45c[4] = param_7 & 3;
          local_45c[5] = param_1;
          local_45c[6] = 1;
          InitializeCriticalSection((LPCRITICAL_SECTION)(local_45c + 7));
          puVar4 = local_45c + 0xd;
          for (iVar1 = 0xd1; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar4 = *param_3;
            param_3 = param_3 + 1;
            puVar4 = puVar4 + 1;
          }
          memcpy(local_45c + 0xde,param_4,0x93d6);
          iVar1 = FID_conflict__StringCchCopyA_12(local_45c + 0x25e7,0x104,local_250);
          if (iVar1 == 0) {
            FID_conflict__StringCchCopyA_12(local_45c + 0x25d7,0x40,local_48);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
          iVar1 = FUN_0054f60f(local_45c + 0x25e7,local_48);
          ppuVar2 = (undefined **)PTR_LOOP_00a62b2c;
          if (iVar1 != 0) {
            for (; ppuVar2 != &PTR_LOOP_00a62b2c; ppuVar2 = (undefined **)*ppuVar2) {
              iVar1 = _stricmp((char *)(ppuVar2 + 0x25d5),local_48);
              if (iVar1 == 0) {
                ppuVar2[4] = ppuVar2[4] + 1;
                break;
              }
            }
          }
          puVar4 = local_45c + 2;
          *puVar4 = &PTR_LOOP_00a62b2c;
          local_45c[3] = PTR_LOOP_00a62b30;
          *(undefined4 **)PTR_LOOP_00a62b30 = puVar4;
          PTR_LOOP_00a62b30 = (undefined *)puVar4;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
          FUN_0054d546();
          *param_11 = local_45c;
          goto LAB_0054ffd2;
        }
      }
    }
    if (local_45c != (undefined4 *)0x0) {
      DeleteCriticalSection((LPCRITICAL_SECTION)(local_45c + 7));
    }
    if (local_460 != 0) {
      FUN_005430c2(local_460);
    }
  }
LAB_0054ffd2:
  FUN_0045228a();
  return;
}

