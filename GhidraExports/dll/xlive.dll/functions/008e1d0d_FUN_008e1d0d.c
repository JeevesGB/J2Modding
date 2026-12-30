// FUN_008e1d0d at 008e1d0d

undefined4 __thiscall FUN_008e1d0d(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar2 != 0) {
    local_8 = 0;
    if (*(short *)(iVar2 + 0xc) != 0) {
      piVar7 = (int *)(iVar2 + 0x30);
LAB_008e1d40:
      if ((*piVar7 != param_3) || (piVar7[1] != param_4)) goto LAB_008e1d4f;
      if ((param_5 == 0xffffffff) || (param_5 == 0xfffffffe)) {
        FUN_008db9c9();
        iVar4 = local_8 * 0xd8 + iVar2;
        puVar1 = (uint *)(iVar4 + 0x48);
        *puVar1 = *puVar1 & 0xc3ffffff;
        *(uint *)(iVar4 + 0x104) = param_5;
        piVar7[0xc] = 0;
        piVar7[0xd] = 0;
        FUN_008e0726(iVar2,local_8);
        goto LAB_008e1ef9;
      }
      uVar3 = piVar7[0x35];
      if (((uVar3 <= param_5) || (uVar3 == 0xffffffff)) || (uVar3 == 0xfffffffe)) {
        if (((piVar7[6] & 0xc0000000U) == 0) ||
           ((DAT_00ab5508 != (int *)0x0 &&
            (iVar4 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar4 != 0)))) {
          if ((DAT_00ab5508 != (int *)0x0) &&
             (iVar4 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar4 != 0)) {
            if (*(int *)(*(int *)(param_1 + 4) + 0x1163c) == 0) {
              if ((*(ushort *)((int)piVar7 + 0xc6) & 2) == 0) {
                FUN_008dea50(param_2,param_3,param_4,0,0x2000000);
              }
              else {
                if ((*(char *)((int)piVar7 + 0xc5) != '\0') ||
                   ((*(ushort *)((int)piVar7 + 0xc6) & 1) == 0)) {
                  FUN_008dc135(param_2,param_3,param_4,piVar7);
                }
                if ((*(byte *)((int)piVar7 + 0xc6) & 1) != 0) {
                  FUN_008dc261(param_2,param_3,param_4,piVar7);
                }
              }
            }
            else {
              FUN_008dc135(param_2,param_3,param_4,piVar7);
            }
          }
        }
        else {
          FUN_008dc1cb(param_2,param_3,param_4,0);
        }
        FUN_008db9c9();
        local_8 = local_8 + 1;
        if (local_8 < *(ushort *)(iVar2 + 0xc)) {
          puVar5 = (undefined4 *)(local_8 * 0xd8 + -0xa8 + iVar2);
          do {
            local_8 = local_8 + 1;
            puVar6 = puVar5 + 0x36;
            puVar8 = puVar5;
            for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar8 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar5 = puVar5 + 0x36;
          } while (local_8 < *(ushort *)(iVar2 + 0xc));
        }
        *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0xc) + -1;
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        memset((void *)((uint)*(ushort *)(iVar2 + 0xc) * 0xd8 + 0x30 + iVar2),0,0xd8);
LAB_008e1ef9:
        FUN_008db9d3();
      }
    }
LAB_008e1f02:
    FUN_008e155d(param_2);
  }
  return 0;
LAB_008e1d4f:
  local_8 = local_8 + 1;
  piVar7 = piVar7 + 0x36;
  if (*(ushort *)(iVar2 + 0xc) <= local_8) goto LAB_008e1f02;
  goto LAB_008e1d40;
}

