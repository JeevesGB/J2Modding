// FUN_0054c577 at 0054c577

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054c577(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_380;
  undefined1 local_37c [4];
  undefined4 local_378;
  undefined4 local_374;
  int local_34c;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((_DAT_00a6fc6c & 1) == 0) {
    _DAT_00a6fc6c = _DAT_00a6fc6c | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc68 = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc68 = GetProcAddress(DAT_00a6fbd8,"SqmGetSession");
    }
  }
  if ((DAT_00a6fc68 != (FARPROC)0x0) &&
     (local_34c = (*DAT_00a6fc68)(param_1,0x8000,1), local_34c != 0)) {
    if ((_DAT_00a6fc6c & 2) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 2;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc64 = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc64 = GetProcAddress(DAT_00a6fbd8,"SqmSetAppId");
      }
    }
    if ((_DAT_00a6fc6c & 4) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 4;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc60 = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc60 = GetProcAddress(DAT_00a6fbd8,"SqmSetAppVersion");
      }
    }
    if ((_DAT_00a6fc6c & 8) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 8;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc5c = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc5c = GetProcAddress(DAT_00a6fbd8,"SqmReadSharedMachineId");
      }
    }
    if ((_DAT_00a6fc6c & 0x10) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 0x10;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc58 = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc58 = GetProcAddress(DAT_00a6fbd8,"SqmWriteSharedMachineId");
      }
    }
    if ((_DAT_00a6fc6c & 0x20) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 0x20;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc54 = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc54 = GetProcAddress(DAT_00a6fbd8,"SqmReadSharedUserId");
      }
    }
    if ((_DAT_00a6fc6c & 0x40) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 0x40;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc50 = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc50 = GetProcAddress(DAT_00a6fbd8,"SqmWriteSharedUserId");
      }
    }
    if ((_DAT_00a6fc6c & 0x80) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 0x80;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc4c = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc4c = GetProcAddress(DAT_00a6fbd8,"SqmCreateNewId");
      }
    }
    if ((_DAT_00a6fc6c & 0x100) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 0x100;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc48 = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc48 = GetProcAddress(DAT_00a6fbd8,"SqmSetMachineId");
      }
    }
    if ((_DAT_00a6fc6c & 0x200) == 0) {
      _DAT_00a6fc6c = _DAT_00a6fc6c | 0x200;
      if (DAT_00a6fbd8 == (HMODULE)0x0) {
        DAT_00a6fc44 = (FARPROC)0x0;
      }
      else {
        DAT_00a6fc44 = GetProcAddress(DAT_00a6fbd8,"SqmSetUserId");
      }
    }
    iVar1 = (*DAT_00a6fc64)(local_34c,0x21);
    if (iVar1 != 0) {
      FUN_0054c49e();
      local_380 = 0;
      memset(local_37c,0,0x30);
      iVar1 = FUN_0097595e(L"xlive.dll");
      uVar3 = 0;
      uVar4 = 0;
      if ((iVar1 == 0) && (iVar1 = FUN_00975ac1(&local_380), iVar1 == 0)) {
        uVar3 = local_378;
        uVar4 = local_374;
      }
      iVar1 = local_34c;
      iVar2 = (*DAT_00a6fc60)(local_34c,uVar3,uVar4);
      if (((iVar2 == 0) ||
          (((iVar2 = (*DAT_00a6fc5c)(local_28), iVar2 == 0 &&
            ((iVar2 = (*DAT_00a6fc4c)(local_28), iVar2 == 0 ||
             (iVar2 = (*DAT_00a6fc58)(local_28), iVar2 == 0)))) ||
           (iVar2 = (*DAT_00a6fc48)(iVar1,local_28), iVar2 == 0)))) ||
         (((iVar2 = (*DAT_00a6fc54)(local_18), iVar2 == 0 &&
           ((iVar2 = (*DAT_00a6fc4c)(local_18), iVar2 == 0 ||
            (iVar2 = (*DAT_00a6fc50)(local_18), iVar2 == 0)))) ||
          (iVar1 = (*DAT_00a6fc44)(iVar1,local_18), iVar1 == 0)))) {
        FUN_009758cc();
      }
      else {
        FUN_009758cc();
      }
    }
  }
  FUN_0045228a();
  return;
}

