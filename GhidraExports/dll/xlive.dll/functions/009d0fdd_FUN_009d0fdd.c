// FUN_009d0fdd at 009d0fdd

void FUN_009d0fdd(ushort *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  _SYSTEMTIME local_8f8;
  undefined4 local_8e8;
  undefined4 local_8e4;
  char *local_8e0;
  undefined4 local_8dc;
  uint local_8d8;
  ushort *local_8d4;
  undefined1 local_8d0 [2008];
  undefined1 local_f8 [128];
  undefined1 local_78 [20];
  undefined4 local_64 [7];
  char local_48 [39];
  undefined1 local_21;
  undefined1 local_20 [24];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_8e4 = param_4;
  local_8e8 = param_5;
  local_8d4 = param_1;
  local_8e0 = param_2;
  pcVar5 = param_2 + 1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  pcVar4 = param_3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_8d8 = (int)pcVar4 - (int)(param_3 + 1);
  if ((((uint)((int)param_2 - (int)pcVar5) < 0x72) && (local_8d8 < 0x21)) && (*param_1 < 0x7d1)) {
    FUN_009d1ca0(local_20,0x18);
    local_8dc = 0x80;
    iVar3 = FUN_009d0f5b(param_1,local_20,0x18,local_f8,&local_8dc);
    if (iVar3 == 0) {
      GetSystemTime(&local_8f8);
      iVar3 = _snprintf_s(local_48,0x28,0x28,"%04u-%02u-%02uT%02u:%02u:%02uZ",(uint)local_8f8.wYear,
                          (uint)local_8f8.wMonth,(uint)local_8f8.wDay,(uint)local_8f8.wHour,
                          (uint)local_8f8.wMinute,(uint)local_8f8.wSecond);
      local_21 = 0;
      FUN_009a6581(param_3,local_8d8,local_48,iVar3,param_1 + 8,0x14,local_78,0x30);
      pcVar5 = local_48;
      puVar6 = local_64;
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        puVar6 = puVar6 + 1;
      }
      local_8d8 = 0x28;
      iVar3 = FUN_009d0e9c(local_78,0x30);
      if (iVar3 == 0) {
        uVar2 = *local_8d4;
        memcpy(local_8d0,*(void **)(local_8d4 + 1),(size_t)(uint)uVar2);
        local_8d4 = (ushort *)(uint)uVar2;
        iVar3 = FUN_009d0e9c(local_8d0,0x7d8);
        if (iVar3 == 0) {
          FUN_0097e4e4(local_8e0,local_8dc,local_f8,local_8d8,local_78,local_8d4,local_8d0,0x1c,
                       local_8e4,local_8e8);
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

