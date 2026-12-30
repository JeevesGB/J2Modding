// FUN_0053a1db at 0053a1db

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */
/* WARNING: Removing unreachable block (ram,0x0053a426) */
/* WARNING: Removing unreachable block (ram,0x0053a52f) */

void FUN_0053a1db(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  HANDLE pvVar2;
  HMODULE hModule;
  byte *pbVar3;
  FARPROC pFVar4;
  uint uVar5;
  int iVar6;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 local_8c [24];
  undefined4 local_74;
  int local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  undefined4 uStack_58;
  FARPROC local_50;
  undefined4 local_4c;
  HMODULE local_48;
  char local_44;
  char local_43;
  byte local_3c [48];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_009d80d0;
  uStack_c = 0x53a1e7;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  pbVar3 = local_3c;
  uVar5 = 0;
  iVar6 = (int)&DAT_0040422c - (int)pbVar3;
  do {
    if (local_3c + 9 <= pbVar3) break;
    *pbVar3 = pbVar3[iVar6] ^ (&DAT_00404220)[uVar5];
    pbVar3 = pbVar3 + 1;
    uVar5 = (uVar5 + 1) % 9;
  } while (pbVar3 + iVar6 < &DAT_00404235);
  *pbVar3 = 0;
  local_48 = GetModuleHandleA((LPCSTR)local_3c);
  pbVar3 = local_3c;
  uVar5 = 0;
  do {
    if (local_3c + 4 <= pbVar3) break;
    *pbVar3 = *pbVar3 ^ (&DAT_00404220)[uVar5];
    pbVar3 = pbVar3 + 1;
    uVar5 = (uVar5 + 1) % 9;
  } while (pbVar3 < local_3c + 4);
  *pbVar3 = 0;
  local_50 = (FARPROC)0x0;
  if (local_48 != (HMODULE)0x0) {
    pbVar3 = local_3c;
    uVar5 = 0;
    iVar6 = (int)&DAT_00404238 - (int)pbVar3;
    do {
      if (local_3c + 0x19 <= pbVar3) break;
      *pbVar3 = pbVar3[iVar6] ^ (&DAT_00404220)[uVar5];
      pbVar3 = pbVar3 + 1;
      uVar5 = (uVar5 + 1) % 9;
    } while (pbVar3 + iVar6 < &DAT_00404251);
    *pbVar3 = 0;
    local_50 = GetProcAddress(local_48,(LPCSTR)local_3c);
    pbVar3 = local_3c;
    uVar5 = 0;
    do {
      if (local_3c + 4 <= pbVar3) break;
      *pbVar3 = *pbVar3 ^ (&DAT_00404220)[uVar5];
      pbVar3 = pbVar3 + 1;
      uVar5 = (uVar5 + 1) % 9;
    } while (pbVar3 < local_3c + 4);
    *pbVar3 = 0;
  }
  local_43 = '\0';
  if (local_50 != (FARPROC)0x0) {
    local_68 = 0;
    uVar11 = 0;
    uVar9 = 4;
    piVar8 = &local_68;
    uVar7 = 7;
    pvVar2 = GetCurrentProcess();
    iVar6 = (*local_50)(pvVar2,uVar7,piVar8,uVar9,uVar11);
    if ((iVar6 == 0) && (local_68 != 0)) {
      local_43 = '\x01';
    }
  }
  if (local_43 == '\0') {
    if ((param_3 & 0x400000) == 0) {
      local_74 = 1;
      uRam000031f8 = 0x5d;
      local_60 = param_2;
      local_64 = param_1;
      local_4c = 0x11;
      local_48 = (HMODULE)((ushort)((ushort)(in_NT & 1) * 0x4000 | (ushort)(in_IF & 1) * 0x200 |
                                    (ushort)(in_TF & 1) * 0x100 | 0x40 | (ushort)(in_AF & 1) * 0x10
                                   | 4) | 0x101);
      local_8 = (undefined *)0xfffffffe;
      local_5c = param_3 * 0xfc;
      if ((param_3 & 0x400000) == 0) {
        cVar1 = (param_2 != 1) + '\x01';
      }
      else {
        cVar1 = '\x03';
      }
      iVar6 = FUN_00500eac(cVar1);
      if (iVar6 != 0) {
        hModule = GetModuleHandleA("ntdll.dll");
        uVar5 = 0x10;
        pFVar4 = (FARPROC)0x0;
        if (hModule != (HMODULE)0x0) {
          pFVar4 = GetProcAddress(hModule,"ZwQuerySystemInformation");
        }
        if (pFVar4 != (FARPROC)0x0) {
          local_44 = '\x01';
          local_43 = '\0';
          iVar6 = (*pFVar4)(0x23,&local_44,2,0);
          if ((iVar6 == 0) && (local_44 != '\0')) {
            uVar5 = 0x18;
          }
        }
        if (uVar5 < 0x15) {
          uVar7 = FUN_0053831d(0xfe,0x21001,&local_64,0x10);
          FUN_0053972c(uVar7,0);
        }
      }
    }
    else {
      iVar6 = FUN_0053bf9c(0);
      if (iVar6 != 0) {
        local_6c = 0;
        FUN_0053d016(0,0xfe,&local_6c);
      }
    }
  }
  else {
    uVar9 = 0x18;
    puVar10 = local_8c;
    uVar7 = 0;
    iVar6 = rand();
    FUN_005386f9(0xfc,iVar6 % 0x7f9f + 0x58061,uVar7,puVar10,uVar9);
  }
  FUN_0055f2b0();
  return;
}

