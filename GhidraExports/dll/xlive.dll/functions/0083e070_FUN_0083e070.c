// FUN_0083e070 at 0083e070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083e070(undefined4 *param_1)

{
  uint *puVar1;
  char cVar2;
  DWORD DVar3;
  uint uStack_78;
  undefined4 local_68;
  undefined1 local_64 [4];
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 local_50 [4];
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &LAB_009d1eae;
  local_10 = ExceptionList;
  uStack_78 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_78;
  ExceptionList = &local_10;
  local_18 = uStack_78;
  puVar1 = &uStack_78;
  if (param_1 == (undefined4 *)0x0) goto LAB_0083e30b;
  puVar1 = &uStack_78;
  if (((DAT_00a63f48 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_00a63f48 + 0xb0))(), puVar1 = (uint *)local_14, cVar2 != '\0')) &&
     (cVar2 = (**(code **)(*DAT_00a63f48 + 0x18))(), puVar1 = (uint *)local_14, cVar2 == '\0')) {
    if ((DAT_00a71770 != 0) && (DAT_00a7176c != (HANDLE)0x0)) {
      DAT_00a71770 = 0;
      SetEvent(DAT_00a7176c);
      puVar1 = (uint *)local_14;
    }
    goto LAB_0083e30b;
  }
  local_14 = (undefined1 *)puVar1;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_8 = 0;
  local_54 = 1;
  FUN_0083dff1(&local_54);
  local_54 = 4;
  FUN_0083dff1(&local_54);
  local_54 = 8;
  FUN_0083dff1(&local_54);
  local_54 = 6;
  FUN_0083dff1(&local_54);
  local_54 = 7;
  FUN_0083dff1(&local_54);
  FUN_008426e8();
  local_8._0_1_ = 1;
  local_54 = FUN_008426f6(local_64,(int)param_1 + 10,*(undefined2 *)(param_1 + 2));
  if (-1 < local_54) {
    local_8._0_1_ = 2;
    local_54 = FUN_0083da03(*param_1,param_1[1],local_50,0,0,&local_68);
    if ((-1 < local_54) && (DVar3 = FUN_0083cd78(local_68,0), -1 < (int)DVar3)) {
      DAT_00a71770 = 0;
      DAT_00a71768 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      if ((DAT_00a71768 == (HANDLE)0x0) && (DVar3 = GetLastError(), 0 < (int)DVar3)) {
        DVar3 = DVar3 & 0xffff | 0x80070000;
      }
      if (-1 < (int)DVar3) {
        DAT_00a7176c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
        if ((DAT_00a7176c == (HANDLE)0x0) && (DVar3 = GetLastError(), 0 < (int)DVar3)) {
          DVar3 = DVar3 & 0xffff | 0x80070000;
        }
        if (-1 < (int)DVar3) {
          _DAT_00a71764 =
               CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0083cde1,(LPVOID)0x0,0,(LPDWORD)0x0);
          if ((_DAT_00a71764 == (HANDLE)0x0) && (DVar3 = GetLastError(), 0 < (int)DVar3)) {
            DVar3 = DVar3 & 0xffff | 0x80070000;
          }
          if (-1 < (int)DVar3) goto code_r0x0083e2de;
        }
      }
      if (DAT_00a71768 != (HANDLE)0x0) {
        CloseHandle(DAT_00a71768);
        DAT_00a71768 = (HANDLE)0x0;
      }
      if (DAT_00a7176c != (HANDLE)0x0) {
        CloseHandle(DAT_00a7176c);
        DAT_00a7176c = (HANDLE)0x0;
        FUN_0083e2de();
        return;
      }
    }
  }
code_r0x0083e2de:
  if (iStack_4c != 0) {
    FUN_005431b5(iStack_4c);
  }
  iStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  puVar1 = (uint *)local_14;
  if (local_60 != 0) {
    FUN_005431b5(local_60);
    puVar1 = (uint *)local_14;
  }
LAB_0083e30b:
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  FUN_0045228a();
  return;
}

