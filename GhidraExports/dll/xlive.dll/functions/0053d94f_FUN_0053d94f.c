// FUN_0053d94f at 0053d94f

void FUN_0053d94f(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  LONG LVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_2a0 [4];
  FILETIME local_29c;
  undefined4 *local_294;
  int local_290;
  int local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined1 local_180 [48];
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_90 [20];
  undefined1 local_40 [16];
  undefined1 local_30 [20];
  FILETIME local_1c [2];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_294 = param_4;
  iVar3 = FUN_0053be65(param_1,param_2,1,&local_290);
  if (iVar3 < 0) {
    local_28c = 1;
  }
  else {
    if (((&DAT_00a6f070)[local_290 * 0x1a0] & 4) == 0) {
      puVar5 = &DAT_00a6f084 + local_290 * 0x68;
      puVar6 = param_3;
      for (iVar3 = 0x5f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      if (local_294 != (undefined4 *)0x0) {
        uVar1 = *(undefined4 *)(&DAT_00a6f200 + local_290 * 0x1a0);
        iVar3 = FUN_00559f80(uVar1,local_40,0x1b);
        if (iVar3 == 0) {
          *local_294 = uVar1;
          goto LAB_0053d9e0;
        }
        iVar3 = FUN_00543563();
        local_28c = (-(uint)(iVar3 != 0) & 3) + 1;
        goto LAB_0053da21;
      }
    }
    local_28c = 0;
  }
LAB_0053da21:
  if (local_28c != 0) {
    do {
      iVar3 = FUN_00559ec9(0x10000,0,1,0,&local_290);
      if (iVar3 == 0) {
        local_29c.dwLowDateTime = 0;
        local_29c.dwHighDateTime = 0;
        bVar2 = 0;
        memset(&local_288,0,0x1f8);
        local_284 = 0x10000;
        FUN_0053d88c(local_180,0x2a,"%.16I64X",param_1,param_2);
        local_150 = param_1;
        local_14c = param_2;
        local_148 = 0xfffe07d1;
        while (iVar3 = FUN_00538ebc(local_290,0,local_90,0x50,local_2a0,0), iVar3 == 0) {
          local_288 = local_90[0];
          iVar3 = FUN_0055a60f(&local_288,local_30,0);
          if (((iVar3 == 0) && (LVar4 = CompareFileTime(local_1c,&local_29c), 0 < LVar4)) &&
             (iVar3 = FUN_0053c286(local_90[0],param_1,param_2,param_3), -1 < iVar3)) {
            local_29c.dwLowDateTime = local_1c[0].dwLowDateTime;
            local_29c.dwHighDateTime = local_1c[0].dwHighDateTime;
            bVar2 = 1;
            if (local_294 != (undefined4 *)0x0) {
              *local_294 = local_90[0];
            }
          }
        }
        FUN_004fe7a5(local_290);
        if ((-(uint)bVar2 & 0xfffffffe) == 0xfffffffe) break;
      }
      local_28c = local_28c + -1;
      if (local_28c == 0) break;
      SleepEx(500,0);
    } while( true );
  }
LAB_0053d9e0:
  FUN_0045228a();
  return;
}

