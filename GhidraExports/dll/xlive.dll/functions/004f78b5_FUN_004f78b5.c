// FUN_004f78b5 at 004f78b5

void FUN_004f78b5(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  HANDLE pvVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  uint local_138;
  int local_134;
  byte local_130 [260];
  int local_2c [9];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar6 = 0;
  local_138 = 0x14;
  puVar3 = (undefined1 *)(param_2 + 0x13);
  do {
    *(undefined1 *)((int)local_2c + uVar6) = *puVar3;
    uVar6 = uVar6 + 1;
    puVar3 = puVar3 + -1;
  } while (uVar6 < 0x14);
  iVar7 = 5;
  bVar12 = true;
  piVar8 = local_2c;
  piVar10 = param_3;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    bVar12 = *piVar8 == *piVar10;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  } while (bVar12);
  if (bVar12) {
    local_134 = 0;
    if (*PTR_DAT_00a62a78 != '\0') {
      pbVar11 = PTR_DAT_00a62a78;
      do {
        bVar1 = *pbVar11;
        bVar12 = false;
        iVar7 = 0;
        bVar13 = true;
        uVar6 = (uint)bVar1;
        pbVar9 = (byte *)(param_3 + 5);
        do {
          pbVar11 = pbVar11 + 1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar12 = *pbVar9 < *pbVar11;
          bVar13 = *pbVar9 == *pbVar11;
          pbVar9 = pbVar9 + 1;
        } while (bVar13);
        if (!bVar13) {
          iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        }
        if (iVar7 == 0) {
          local_138 = bVar1 + 0x14;
          break;
        }
        local_134 = local_134 + 1;
        pbVar11 = (&PTR_DAT_00a62a78)[local_134];
      } while (*pbVar11 != 0);
    }
    iVar7 = 0;
    do {
      uVar6 = *(uint *)((int)&DAT_00402bb8 + iVar7);
      if (uVar6 < 0x104) {
        uVar4 = 0;
        if (uVar6 != 0) {
          iVar2 = *(int *)((int)&PTR_DAT_00402bac + iVar7);
          do {
            local_130[uVar4] = *(byte *)(iVar2 + uVar4) ^ 0x2b;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar6);
        }
        local_130[uVar4] = 0;
        pvVar5 = CreateFileA((LPCSTR)local_130,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                             (HANDLE)0x0);
        if (pvVar5 != (HANDLE)0xffffffff) {
          Ordinal_5251(pvVar5);
          goto LAB_004f79ea;
        }
      }
      iVar7 = iVar7 + -4;
    } while (-9 < iVar7);
    if (((*(char *)(local_138 + (int)param_3) == '\0') &&
        (iVar7 = *(int *)(param_1 + 0xc), *(char *)(iVar7 + (int)param_3) == '\0')) &&
       (*(char *)(iVar7 + -1 + (int)param_3) == '\x01')) {
      do {
        local_138 = local_138 + 1;
        if (iVar7 - 1U <= local_138) break;
      } while (*(char *)(local_138 + (int)param_3) == -1);
    }
  }
LAB_004f79ea:
  FUN_0045228a();
  return;
}

