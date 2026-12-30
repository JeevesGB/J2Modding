// FUN_006b3ee3 at 006b3ee3

int __cdecl FUN_006b3ee3(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  longlong lVar9;
  int local_30 [3];
  uint *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar2 = *param_1;
  iVar1 = iVar2 * 2 + 1;
  local_18 = iVar2;
  iVar3 = FUN_006b3ae5(local_30,iVar1);
  if (iVar3 == 0) {
    local_30[0] = iVar1;
    if (0 < iVar2) {
      local_10 = 0;
      local_14 = 1;
      puVar8 = local_24;
      local_1c = iVar2;
      do {
        lVar9 = __allmul(*(uint *)(param_1[3] + local_10),0,*(uint *)(param_1[3] + local_10),0);
        uVar4 = (uint)(lVar9 + (ulonglong)*puVar8);
        local_8 = uVar4 >> 0x1c | (int)(lVar9 + (ulonglong)*puVar8 >> 0x20) << 4;
        *puVar8 = uVar4 & 0xfffffff;
        local_20 = *(uint *)(local_10 + param_1[3]);
        puVar7 = puVar8;
        for (local_c = local_14; puVar7 = puVar7 + 1, local_c < local_18; local_c = local_c + 1) {
          lVar9 = __allmul(*(uint *)(param_1[3] + local_c * 4),0,local_20,0);
          lVar9 = __allmul((uint)lVar9,(int)((ulonglong)lVar9 >> 0x20),2,0);
          lVar9 = lVar9 + (ulonglong)*puVar7 + (ulonglong)local_8;
          uVar4 = (uint)lVar9;
          local_8 = uVar4 >> 0x1c | (int)((ulonglong)lVar9 >> 0x20) * 0x10;
          *puVar7 = uVar4 & 0xfffffff;
        }
        for (; local_8 != 0; local_8 = uVar6 >> 0x1c | (uint)CARRY4(uVar4,local_8) << 4) {
          uVar4 = *puVar7;
          uVar6 = uVar4 + local_8;
          *puVar7 = uVar6 & 0xfffffff;
          puVar7 = puVar7 + 1;
        }
        local_10 = local_10 + 4;
        puVar8 = puVar8 + 2;
        local_14 = local_14 + 1;
        local_1c = local_1c + -1;
        local_8 = 0;
      } while (local_1c != 0);
      local_1c = 0;
      local_8 = 0;
    }
    FUN_006b3894(local_30);
    piVar5 = (int *)FUN_006b39dd(local_30,param_2);
    FUN_006b38ba(piVar5);
    iVar3 = 0;
  }
  return iVar3;
}

