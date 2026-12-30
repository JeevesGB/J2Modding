// FUN_0099c31e at 0099c31e

void FUN_0099c31e(int *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint _Size;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_28;
  uint local_24;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar5 = param_1;
  iVar6 = *param_1;
  iVar1 = iVar6 + param_2;
  *param_1 = iVar1;
  local_18 = iVar1 * 0x10 + 8;
  param_1[1] = (int)(param_1 + 2);
  if ((local_18 <= param_4) && (local_24 = 0, param_2 != 0)) {
    local_8 = 0;
    iVar6 = iVar6 << 4;
    puVar7 = (undefined4 *)(param_3 + 8);
    while( true ) {
      *(undefined4 *)(iVar6 + piVar5[1]) = puVar7[-2];
      *(undefined4 *)(iVar6 + 8 + piVar5[1]) = puVar7[1];
      *(undefined4 *)(iVar6 + 4 + piVar5[1]) = *puVar7;
      *(uint *)(iVar6 + 0xc + piVar5[1]) = (int)piVar5 + local_18;
      iVar1 = *(int *)(local_8 + 8 + piVar5[1]);
      local_18 = local_18 + iVar1 * 0x30;
      if (param_4 < local_18) break;
      local_14 = 0;
      if (iVar1 != 0) {
        local_10 = 0;
        local_c = 0;
        do {
          puVar9 = (undefined4 *)(puVar7[2] + local_10);
          puVar8 = (undefined4 *)(*(int *)(iVar6 + 0xc + piVar5[1]) + local_c);
          *puVar8 = *puVar9;
          puVar8[1] = puVar9[1];
          puVar8[2] = puVar9[2];
          puVar8[4] = puVar9[3];
          puVar8[5] = puVar9[4];
          puVar8[10] = puVar9[7];
          _Size = puVar9[5];
          if (0xf < _Size) {
            _Size = 0x10;
          }
          memcpy(puVar8 + 6,(void *)puVar9[6],_Size);
          puVar8[0xb] = local_18 + (int)piVar5;
          local_18 = local_18 + puVar8[10] * 0x18;
          *(undefined1 *)((int)puVar8 + 0x27) = 0;
          if (param_4 < local_18) {
            return;
          }
          param_3 = 0;
          if (puVar8[10] != 0) {
            local_28 = 0;
            param_1 = (int *)0x0;
            do {
              *(undefined2 *)(local_28 + puVar8[0xb]) = *(undefined2 *)((int)param_1 + puVar9[8]);
              bVar2 = *(byte *)((int)param_1 + 2 + puVar9[8]);
              if (bVar2 == 0) {
                *(undefined1 *)(local_28 + 8 + puVar8[0xb]) = 0xff;
              }
              else if (bVar2 < 4) {
                *(undefined1 *)(local_28 + 8 + puVar8[0xb]) = 1;
              }
              else {
                if (bVar2 != 4) {
                  if (bVar2 == 5) {
                    *(undefined1 *)(local_28 + 8 + puVar8[0xb]) = 3;
                    goto LAB_0099c4ab;
                  }
                  if (bVar2 != 7) {
                    return;
                  }
                }
                *(undefined1 *)(local_28 + 8 + puVar8[0xb]) = 2;
              }
LAB_0099c4ab:
              iVar3 = puVar8[0xb];
              iVar4 = puVar9[8];
              param_3 = param_3 + 1;
              *(undefined4 *)(iVar3 + 0x10 + local_28) = *(undefined4 *)((int)param_1 + 3 + iVar4);
              iVar1 = (int)param_1 + 7;
              param_1 = (int *)((int)param_1 + 0xb);
              *(undefined4 *)(local_28 + 0x14 + iVar3) = *(undefined4 *)(iVar1 + iVar4);
              local_28 = local_28 + 0x18;
            } while (param_3 < (uint)puVar8[10]);
          }
          local_14 = local_14 + 1;
          local_c = local_c + 0x30;
          local_10 = local_10 + 0x24;
        } while (local_14 < *(uint *)(local_8 + 8 + piVar5[1]));
      }
      local_24 = local_24 + 1;
      local_8 = local_8 + 0x10;
      puVar7 = puVar7 + 5;
      iVar6 = iVar6 + 0x10;
      if (param_2 <= local_24) {
        return;
      }
    }
  }
  return;
}

