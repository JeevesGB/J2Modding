// FUN_009c16b4 at 009c16b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c16b4(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  FILETIME local_98;
  _FILETIME local_90;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x20) == 0) {
    uVar2 = 3;
  }
  else {
    local_98.dwLowDateTime = *(DWORD *)(iVar1 + 0x28);
    local_98.dwHighDateTime = *(DWORD *)(iVar1 + 0x2c);
    if (local_98.dwLowDateTime != 0 || local_98.dwHighDateTime != 0) {
      local_90.dwLowDateTime = 0;
      local_90.dwHighDateTime = 0;
      FileTimeToLocalFileTime(&local_98,&local_90);
      FUN_0055bac5(param_2,local_90.dwLowDateTime,local_90.dwHighDateTime,local_88,0x40);
      if ((_DAT_00abe938 & 1) == 0) {
        _DAT_00abe938 = _DAT_00abe938 | 1;
        DAT_00abe92c = 0;
        _DAT_00abe930 = 0;
        _DAT_00abe934 = 0;
        _atexit((_func_4879 *)&LAB_009d7f38);
      }
      FUN_0087cfb6();
      puVar3 = local_88;
      uVar2 = FUN_0086b92a(1,1);
      FUN_0087dcf1(&DAT_00abe92c,uVar2,puVar3);
      goto LAB_009c179a;
    }
    uVar2 = 0;
  }
  FUN_0086b92a(1,uVar2);
LAB_009c179a:
  FUN_0045228a();
  return;
}

