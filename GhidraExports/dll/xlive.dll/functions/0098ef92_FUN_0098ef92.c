// FUN_0098ef92 at 0098ef92

undefined4 FUN_0098ef92(uint param_1,int param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  uint local_c;
  undefined4 local_8;
  
  puVar8 = param_3;
  iVar3 = param_1;
  puVar1 = (uint *)*param_4;
  local_8 = 0;
  local_c = 0;
  uVar2 = 0;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (uint *)0x0)) || (puVar1 == (uint *)0x0)) {
    local_8 = 0x80070057;
  }
  else {
    *(undefined4 *)(param_2 + 0x50) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x54) = 0;
    *(undefined4 *)(param_2 + 0x58) = 0;
    if (*(int *)(param_1 + 0x50) != 0) {
      *(uint **)(param_2 + 0x58) = param_3;
      param_1 = 0;
      if (*(int *)(iVar3 + 0x50) != 0) {
        param_3 = (uint *)0x0;
        do {
          puVar4 = (uint *)(*(int *)(iVar3 + 0x58) + (int)param_3);
          uVar7 = *puVar4;
          if ((uVar7 & 0xf00000) != 0xf00000) {
            if ((uVar7 & 0xf0000000) == 0) {
              *puVar8 = uVar7 & 0xf00fffff;
              puVar8[1] = puVar4[1];
              puVar8 = puVar8 + 2;
              local_c = local_c + 1;
            }
            else {
              uVar2 = uVar2 + 1;
            }
          }
          param_1 = param_1 + 1;
          param_3 = (uint *)((int)param_3 + 0xc);
        } while (param_1 < *(uint *)(iVar3 + 0x50));
      }
      *(uint *)(param_2 + 0x50) = local_c & 0xffff;
      puVar4 = puVar8 + (uint)uVar2 * 6;
      *(uint **)(param_2 + 0x54) = puVar8;
      if (puVar1 < puVar4) {
LAB_0098f143:
        local_8 = 0x80155207;
      }
      else {
        param_1 = 0;
        if (*(int *)(iVar3 + 0x50) != 0) {
          param_3 = (uint *)0x0;
          do {
            puVar5 = (uint *)(*(int *)(iVar3 + 0x58) + (int)param_3);
            *puVar8 = *puVar5 & 0xf00fffff;
            bVar6 = (byte)(*puVar5 >> 0x1c);
            *(byte *)(puVar8 + 2) = bVar6;
            if ((*puVar5 & 0xf00000) == 0xf00000) goto switchD_0098f0a9_caseD_0;
            switch(bVar6) {
            case 0:
              goto switchD_0098f0a9_caseD_0;
            case 1:
            case 5:
              puVar8[4] = puVar5[1];
              break;
            case 2:
            case 3:
            case 7:
              puVar8[4] = puVar5[1];
              puVar8[5] = puVar5[2];
              break;
            case 4:
              uVar7 = (uint)(ushort)puVar5[1];
              puVar8[4] = uVar7;
              if (uVar7 <= (uint)((int)puVar1 - (int)puVar4)) {
                memcpy_s(puVar4,uVar7,*(void **)((int)puVar5 + 6),uVar7);
                goto LAB_0098f0e7;
              }
              goto LAB_0098f143;
            case 6:
              uVar7 = (uint)(ushort)puVar5[1];
              puVar8[4] = uVar7;
              if ((uint)((int)puVar1 - (int)puVar4) < uVar7) goto LAB_0098f143;
              memcpy(puVar4,*(void **)((int)puVar5 + 6),uVar7);
LAB_0098f0e7:
              puVar8[5] = (uint)puVar4;
              puVar4 = (uint *)((int)puVar4 + puVar8[4]);
              break;
            default:
              local_8 = 0x80004005;
              goto switchD_0098f0a9_caseD_0;
            }
            puVar8 = puVar8 + 6;
switchD_0098f0a9_caseD_0:
            param_1 = param_1 + 1;
            param_3 = (uint *)((int)param_3 + 0xc);
          } while (param_1 < *(uint *)(iVar3 + 0x50));
        }
        *(uint *)(param_2 + 0x4c) = (uint)uVar2;
        if (((uint)puVar4 & 3) != 0) {
          puVar4 = (uint *)(((uint)puVar4 & 0xfffffffc) + 4);
        }
        *param_4 = (uint)puVar4;
      }
    }
  }
  return local_8;
}

