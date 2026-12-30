// FUN_004f32e9 at 004f32e9

void __thiscall FUN_004f32e9(int param_1,int param_2,void *param_3,size_t param_4)

{
  longlong lVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int local_28;
  void *local_24;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  undefined1 local_c;
  uint local_8;
  
  pvVar2 = ProcessEnvironmentBlock;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = (DAT_00a6e044 ^ 0x44) + 0xb5;
  local_13 = (DAT_00a6e045 ^ 0x44) + 0xb5;
  local_12 = (DAT_00a6e046 ^ 0x44) + 0xb5;
  local_11 = (DAT_00a6e047 ^ 0x44) + 0xb5;
  local_10 = (DAT_00a6e048 ^ 0x44) + 0xb5;
  local_28 = 0;
  local_24 = (void *)0x0;
  local_f = (DAT_00a6e049 ^ 0x44) + 0xb5;
  local_e = (DAT_00a6e04a ^ 0x44) + 0xb5;
  local_d = (DAT_00a6e04b ^ 0x44) + 0xb5;
  local_c = 0;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)((int)ProcessEnvironmentBlock + 0xa0));
  iVar4 = FUN_004f0d1a(param_2,0,0);
  if ((iVar4 != 0) && (iVar5 = FUN_004f0c41(iVar4,&local_14,0), iVar5 != 0)) {
    pcVar12 = (char *)(*(int *)(iVar5 + 0x30) + *(int *)(iVar4 + 0x18));
    pcVar6 = pcVar12;
    do {
      cVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
    uVar7 = (int)pcVar6 - (int)(pcVar12 + 1);
    lVar1 = (ulonglong)(uVar7 + 1) * 2;
    local_28 = FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    uVar11 = 0;
    if (local_28 != 0) {
      if (uVar7 != 0) {
        do {
          *(short *)(local_28 + uVar11 * 2) = (short)pcVar12[uVar11];
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar7);
      }
      *(undefined2 *)(local_28 + uVar11 * 2) = 0;
      for (puVar8 = (undefined4 *)FUN_004f0d1a(0,local_28,0); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)FUN_004f0d1a(0,local_28,*puVar8)) {
        if ((puVar8[0x13] != 0) && (*(int *)(puVar8[0x13] + 8) == *(int *)(iVar4 + 0x18))) {
          iVar9 = FUN_004f0b8b(param_2 - *(int *)(iVar4 + 0x18));
          iVar9 = iVar9 * 0x28 + *(int *)(param_1 + 0x40);
          local_24 = (void *)FUN_00543191(*(undefined4 *)(iVar9 + 0x10));
          if (local_24 != (void *)0x0) {
            memcpy(local_24,(void *)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x14)),
                   *(size_t *)(iVar9 + 0x10));
            iVar10 = FUN_004f2585(0);
            if (((-1 < iVar10) &&
                (iVar10 = FUN_004f0def(*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x10),
                                       local_24,param_1 + 0x2c,0), -1 < iVar10)) &&
               (cVar3 = FUN_004f30cf(puVar8[6],*(undefined4 *)(iVar4 + 0x18),local_24,
                                     *(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0xc),
                                     iVar5), cVar3 != '\0')) {
              memcpy(param_3,(void *)(((param_2 - *(int *)(iVar9 + 0xc)) - *(int *)(iVar4 + 0x18)) +
                                     (int)local_24),param_4);
            }
          }
          break;
        }
      }
    }
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)pvVar2 + 0xa0));
  FUN_005431b5(local_28);
  FUN_005431b5(local_24);
  FUN_0045228a();
  return;
}

