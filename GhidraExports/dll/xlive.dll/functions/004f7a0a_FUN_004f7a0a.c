// FUN_004f7a0a at 004f7a0a

void FUN_004f7a0a(uint param_1)

{
  int iVar1;
  HANDLE pvVar2;
  FARPROC pFVar3;
  byte *pbVar4;
  uint uVar5;
  int *piVar6;
  void *pvVar7;
  DWORD DVar8;
  SIZE_T SVar9;
  LPVOID lpMem;
  undefined1 local_50 [4];
  HMODULE local_4c;
  LPVOID local_48;
  void *local_44;
  uint local_40;
  char local_39;
  undefined1 local_38;
  undefined4 local_37;
  undefined4 uStack_33;
  undefined4 uStack_2f;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  byte local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_40 = param_1;
  iVar1 = FUN_008851c8();
  piVar6 = &DAT_00402960;
  if (iVar1 == 2) {
    piVar6 = &DAT_00402a70;
  }
  SVar9 = *piVar6 * 8 + 0x1c;
  DVar8 = 0;
  pvVar2 = GetProcessHeap();
  local_48 = HeapAlloc(pvVar2,DVar8,SVar9);
  if (local_48 != (LPVOID)0x0) {
    SVar9 = *piVar6 * 8 + 8;
    DVar8 = 8;
    pvVar2 = GetProcessHeap();
    local_44 = HeapAlloc(pvVar2,DVar8,SVar9);
    if (local_44 != (LPVOID)0x0) {
      pvVar7 = (void *)(local_40 + 4);
      if (pvVar7 != (void *)0x0) {
        FUN_004f75a4(piVar6,local_48);
        memcpy(local_44,pvVar7,*piVar6 << 3);
        iVar1 = FUN_00907d7e(local_48,local_44,local_44);
        if (iVar1 != 0) {
          local_38 = 0;
          local_37 = 0;
          uStack_33 = 0;
          uStack_2f = 0;
          uStack_2b = 0;
          uStack_27 = 0;
          uStack_25 = 0;
          iVar1 = FUN_004f7492(local_40 + 0x22c,0x118,&local_38,0x14,local_50);
          if (-1 < iVar1) {
            local_40 = uStack_2f >> 8 & 0xff;
            pbVar4 = local_24;
            uVar5 = 0;
            local_39 = '\0';
            iVar1 = (int)&DAT_00402b8c - (int)pbVar4;
            do {
              if (local_24 + 0xc <= pbVar4) break;
              *pbVar4 = pbVar4[iVar1] ^ (&DAT_00402b80)[uVar5];
              pbVar4 = pbVar4 + 1;
              uVar5 = (uVar5 + 1) % 9;
            } while (pbVar4 + iVar1 < &DAT_00402b98);
            *pbVar4 = 0;
            local_4c = GetModuleHandleA((LPCSTR)local_24);
            if (local_4c != (HMODULE)0x0) {
              pbVar4 = local_24;
              uVar5 = 0;
              iVar1 = (int)&DAT_00402b98 - (int)pbVar4;
              do {
                if (local_24 + 0xc <= pbVar4) break;
                *pbVar4 = pbVar4[iVar1] ^ (&DAT_00402b80)[uVar5];
                pbVar4 = pbVar4 + 1;
                uVar5 = (uVar5 + 1) % 9;
              } while (pbVar4 + iVar1 < &PTR_DAT_00402ba4);
              *pbVar4 = 0;
              pFVar3 = GetProcAddress(local_4c,(LPCSTR)local_24);
              if (pFVar3 != (FARPROC)0x0) {
                local_39 = (char)*pFVar3;
              }
            }
            pbVar4 = local_24;
            uVar5 = 0;
            do {
              if (local_24 + 4 <= pbVar4) break;
              *pbVar4 = *pbVar4 ^ (&DAT_00402b80)[uVar5];
              uVar5 = (uVar5 + 1) % 9;
              pbVar4 = pbVar4 + 1;
            } while (pbVar4 < local_24 + 4);
            *pbVar4 = 0;
            if (local_39 == -0x34) {
              local_40 = local_40 - 0x328;
            }
            uStack_2f._0_2_ = CONCAT11((undefined1)local_40,(undefined1)uStack_2f);
            FUN_004f78b5(local_48,&local_38,local_44);
          }
        }
      }
      DVar8 = 0;
      pvVar7 = local_44;
      pvVar2 = GetProcessHeap();
      HeapFree(pvVar2,DVar8,pvVar7);
    }
    DVar8 = 0;
    lpMem = local_48;
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,DVar8,lpMem);
  }
  FUN_0045228a();
  return;
}

