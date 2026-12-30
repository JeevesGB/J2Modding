// FUN_008e16d8 at 008e16d8

undefined4 __thiscall
FUN_008e16d8(int param_1,int param_2,ushort param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 local_14;
  uint local_10;
  uint local_8;
  
  local_14 = 0;
  if (param_3 < 0x65) {
    iVar2 = *(int *)(param_1 + 0x15248 + param_2 * 4);
    if (iVar2 == 0) {
      local_14 = 0;
    }
    else {
      FUN_008dc0ef();
      if ((DAT_00ab5508 == (int *)0x0) ||
         (iVar3 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar3 == 0)) {
        local_8 = 0;
        if (*(short *)(iVar2 + 0xc) != 0) {
          piVar7 = (int *)(iVar2 + 0x30);
          do {
            if ((*piVar7 != 0 || piVar7[1] != 0) && ((piVar7[6] & 0xc0000000U) != 0)) {
              FUN_008dc1cb(param_2,*piVar7,piVar7[1],0);
            }
            local_8 = local_8 + 1;
            piVar7 = piVar7 + 0x36;
          } while (local_8 < *(ushort *)(iVar2 + 0xc));
        }
      }
      else {
        local_8 = 0;
        if (*(short *)(iVar2 + 0xc) != 0) {
          piVar7 = (int *)(iVar2 + 0x30);
          do {
            local_10 = 0;
            if (param_3 != 0) {
              piVar4 = param_5;
              do {
                if ((*piVar7 == *piVar4) && (piVar7[1] == piVar4[1])) break;
                local_10 = local_10 + 1;
                piVar4 = (int *)((int)piVar4 + 0xf);
              } while ((int)local_10 < (int)(uint)param_3);
            }
            if (local_10 == param_3) {
              if ((*(byte *)((int)piVar7 + 0xc6) & 2) == 0) {
                FUN_008dea50(param_2,*piVar7,piVar7[1],0,0x2000000);
              }
              else {
                FUN_008dc135(param_2,*piVar7,piVar7[1],piVar7);
              }
            }
            local_8 = local_8 + 1;
            piVar7 = piVar7 + 0x36;
          } while (local_8 < *(ushort *)(iVar2 + 0xc));
        }
        piVar7 = param_5;
        for (uVar5 = (uint)param_3; uVar5 != 0; uVar5 = uVar5 - 1) {
          iVar3 = FUN_008e0b2f(param_2,*piVar7,piVar7[1],&local_8,1);
          if (iVar3 == 0) {
            FUN_008dea50(param_2,*piVar7,piVar7[1],0,0x1000000);
          }
          piVar7 = (int *)((int)piVar7 + 0xf);
        }
      }
      FUN_008db9c9();
      *(undefined4 *)(iVar2 + 8) = param_4;
      *(ushort *)(iVar2 + 0xc) = param_3;
      memset((void *)(iVar2 + 0x30),0,0x5460);
      local_8 = 0;
      if (param_3 != 0) {
        pcVar6 = (char *)((int)param_5 + 10);
        puVar8 = (undefined4 *)(iVar2 + 0x48);
        do {
          puVar8[-6] = *(undefined4 *)(pcVar6 + -10);
          puVar8[-5] = *(undefined4 *)(pcVar6 + -6);
          cVar1 = *pcVar6;
          if (cVar1 == '\0') {
            *puVar8 = 0;
          }
          else {
            if (cVar1 == '\x01') {
              *puVar8 = 0x40000000;
            }
            else {
              if (cVar1 != '\x02') {
                local_14 = 0x80150007;
                goto LAB_008e1976;
              }
              *puVar8 = 0x80000000;
            }
            if ((DAT_00ab5508 == (int *)0x0) ||
               (iVar3 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar3 == 0)) {
              FUN_008dc135(param_2,*(undefined4 *)(pcVar6 + -10),*(undefined4 *)(pcVar6 + -6),0);
            }
          }
          if (0x10 < *(ushort *)(pcVar6 + -2)) {
            local_14 = 0x80150001;
            goto LAB_008e1976;
          }
          memcpy(puVar8 + -4,*(void **)(pcVar6 + 1),(uint)*(ushort *)(pcVar6 + -2));
          local_8 = local_8 + 1;
          *(undefined1 *)((int)puVar8 + (*(ushort *)(pcVar6 + -2) - 0x11)) = 0;
          puVar8[0x2f] = param_4;
          puVar8 = puVar8 + 0x36;
          pcVar6 = pcVar6 + 0xf;
        } while (local_8 < param_3);
      }
      iVar3 = FUN_008e12eb(iVar2,0);
      if (iVar3 == 0) {
        local_14 = 0x80150007;
      }
      else {
        FUN_008e0580(iVar2);
      }
LAB_008e1976:
      FUN_008db9d3();
      FUN_008dc119();
    }
  }
  else {
    local_14 = 0x80150001;
  }
  return local_14;
}

