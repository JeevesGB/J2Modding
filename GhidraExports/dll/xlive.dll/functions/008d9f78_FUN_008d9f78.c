// FUN_008d9f78 at 008d9f78

void __thiscall FUN_008d9f78(int param_1,HMODULE param_2)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  uint local_22c;
  DWORD local_228;
  WCHAR local_224 [260];
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_228 = 0x80070005;
  SetLastError(0);
  DVar1 = GetModuleFileNameW(param_2,local_224,0x104);
  if (DVar1 == 0) {
    local_228 = GetLastError();
    if (local_228 == 0) {
      local_228 = 0x507;
    }
    else if ((int)local_228 < 1) goto LAB_008da046;
  }
  else {
    if (DVar1 != 0x104) {
      local_1c[0] = '\0';
      local_1c[1] = '\0';
      local_1c[2] = '\0';
      local_1c[3] = '\0';
      local_1c[4] = '\0';
      local_1c[5] = '\0';
      local_1c[6] = '\0';
      local_1c[7] = '\0';
      local_1c[8] = '\0';
      local_1c[9] = '\0';
      local_1c[10] = '\0';
      local_1c[0xb] = '\0';
      local_1c[0xc] = '\0';
      local_1c[0xd] = '\0';
      local_1c[0xe] = '\0';
      local_1c[0xf] = '\0';
      local_1c[0x10] = '\0';
      local_1c[0x11] = '\0';
      local_1c[0x12] = '\0';
      local_1c[0x13] = 0;
      local_22c = 0x14;
      iVar2 = FUN_008c9713(1,local_224,0x8004,local_1c,&local_22c);
      if (iVar2 == 0) {
        uVar3 = local_22c;
        if (0x14 < local_22c) {
          uVar3 = 0x14;
        }
        bVar6 = true;
        pcVar4 = (char *)(param_1 + 0x40);
        pcVar5 = local_1c;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (bVar6) {
          local_228 = 0;
        }
      }
      goto LAB_008da046;
    }
    local_228 = 0x7a;
  }
  local_228 = local_228 & 0xffff | 0x80070000;
LAB_008da046:
  FUN_0045228a();
  return;
}

