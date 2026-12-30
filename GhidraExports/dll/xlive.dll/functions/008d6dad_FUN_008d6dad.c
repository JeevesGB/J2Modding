// FUN_008d6dad at 008d6dad

void FUN_008d6dad(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 local_138;
  int local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  int local_124;
  int local_118;
  size_t local_114;
  uint local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_008d6a7a(*param_1,param_1[1],&local_134);
  if (iVar1 != 0) {
    FUN_00982780(local_108,0x100,0x100,0);
    local_138 = param_1[2];
    iVar1 = FUN_004e388d(&local_138,1);
    if (-1 < iVar1) {
      local_130 = (uint)*(ushort *)(param_1 + 3);
      iVar1 = FUN_004e3837(&local_130,1);
      if (-1 < iVar1) {
        local_12c = (uint)*(ushort *)(param_1 + 4);
        iVar1 = FUN_004e3837(&local_12c,1);
        if (-1 < iVar1) {
          iVar1 = FUN_004e388d(param_1 + 5,(local_130 & 0xffff) * 2);
          if (-1 < iVar1) {
            local_128 = 0;
            puVar6 = param_1 + 5 + (local_130 & 0xffff) * 2;
            if ((short)local_12c != 0) {
              do {
                uVar4 = local_118 - local_114;
                puVar5 = puVar6 + 2;
                if (uVar4 < 4) break;
                uVar2 = *puVar6 >> 0x1c;
                if (uVar2 < 6) {
                  if ((uVar2 == 5) || (uVar2 == 1)) {
LAB_008d6f9e:
                    if (uVar4 < 8) break;
                    iVar1 = FUN_004e388d(puVar6,1);
                    if ((iVar1 < 0) || (iVar1 = FUN_004e388d(puVar5,1), iVar1 < 0))
                    goto LAB_008d7125;
                    puVar6 = puVar6 + 3;
                  }
                  else if ((uVar2 == 2) || (uVar2 == 3)) {
LAB_008d6fdd:
                    if (uVar4 < 0xc) break;
                    iVar1 = FUN_004e388d(puVar6,1);
                    if ((iVar1 < 0) || (iVar1 = FUN_009829a6(puVar5,1), iVar1 < 0))
                    goto LAB_008d7125;
                    puVar6 = puVar6 + 4;
                  }
                  else {
                    if (uVar2 != 4) goto LAB_008d7125;
                    local_10c = (uint)(ushort)*puVar5;
                    if (uVar4 < local_10c * 2 + 6) break;
                    iVar1 = FUN_004e388d(puVar6,1);
                    if (((iVar1 < 0) || (iVar1 = FUN_004e3837(&local_10c,1), iVar1 < 0)) ||
                       (iVar1 = FUN_004e3837((int)puVar6 + 10,local_10c & 0xffff), iVar1 < 0))
                    goto LAB_008d7125;
                    puVar6 = (uint *)((int)puVar6 + 10 + (local_10c & 0xffff) * 2);
                  }
                }
                else {
                  if (uVar2 != 6) {
                    if (uVar2 == 7) goto LAB_008d6fdd;
                    if (uVar2 == 0xff) goto LAB_008d6f9e;
                    goto LAB_008d7125;
                  }
                  local_10c = (uint)(ushort)*puVar5;
                  if (uVar4 < local_10c + 6) break;
                  iVar1 = FUN_004e388d(puVar6,1);
                  if (((iVar1 < 0) || (iVar1 = FUN_004e3837(&local_10c,1), iVar1 < 0)) ||
                     (iVar1 = FUN_004e37fc((int)puVar6 + 10,1), iVar1 < 0)) goto LAB_008d7125;
                  puVar6 = (uint *)((int)puVar6 + 10 + (local_10c & 0xffff));
                }
                local_128 = local_128 + 1;
              } while (local_128 < (local_12c & 0xffff));
            }
            iVar1 = local_134 * 0x168 + local_124;
            *(size_t *)(iVar1 + 0x298) = local_114;
            memcpy((void *)(iVar1 + 0x29c),local_108,local_114);
            iVar3 = FUN_00973cfe(1);
            FUN_0090b509(local_134,*(undefined4 *)(iVar1 + 0x280),iVar1 + 0x284,
                         *(undefined4 *)(iVar1 + 0x298),iVar1 + 0x29c,iVar3,
                         iVar3 != *(int *)(local_124 + 0x810));
            *(int *)(local_124 + 0x810) = iVar3;
          }
        }
      }
    }
  }
LAB_008d7125:
  FUN_0045228a();
  return;
}

