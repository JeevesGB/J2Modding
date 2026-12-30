// FUN_0054dce9 at 0054dce9

void FUN_0054dce9(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined **ppuVar3;
  undefined **local_318;
  undefined1 local_314 [260];
  char local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_318 = (undefined **)0x0;
  pcVar2 = "\\??\\%s:";
  if (param_2 == 0) {
    pcVar2 = "\\System??\\%s:";
  }
  FUN_00547ca0(local_314,0x104,pcVar2,param_1);
  iVar1 = FUN_0054326a(local_314,local_210,0x208);
  if (iVar1 < 0) {
    FUN_0054d47f(iVar1);
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
    for (ppuVar3 = (undefined **)PTR_LOOP_00a62b2c; ppuVar3 != &PTR_LOOP_00a62b2c;
        ppuVar3 = (undefined **)*ppuVar3) {
      local_318 = ppuVar3 + -2;
      pcVar2 = strstr(local_210,(char *)(ppuVar3 + 0x25e5));
      if (pcVar2 != (char *)0x0) break;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
    if (ppuVar3 != &PTR_LOOP_00a62b2c) {
      *param_3 = (int)local_318;
    }
  }
  FUN_0045228a();
  return;
}

