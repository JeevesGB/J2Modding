// FUN_0099cdd2 at 0099cdd2

int __thiscall FUN_0099cdd2(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if ((*(uint *)(param_1 + 4) & 0xffff0000) == 0x90000) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
    local_10 = 0;
    if (*(int *)(param_2 + 0x10) != 0) {
      puVar8 = (uint *)(param_1 + 0xc);
      local_c = 0;
      do {
        uVar3 = *(uint *)(*(int *)(param_2 + 0x14) + local_c);
        bVar2 = false;
        if ((uVar3 >> 0x19 & 1) != 0) {
          uVar3 = 0xffff0000;
        }
        puVar7 = (uint *)(-(uint)((uint *)*puVar8 != puVar8) & *puVar8);
        if (puVar7 == (uint *)0x0) {
LAB_0099ce70:
          iVar4 = FUN_009a0f72(uVar3,0);
          if (iVar4 == 0) {
            if (-1 < local_8) {
              local_8 = -0x7fea6ffe;
            }
          }
          else if (((*(uint *)(iVar4 + 4) >> 4 & 1) == 0) || (param_3 != 0)) {
            iVar5 = FUN_0099f46c(0x28);
            if (iVar5 == 0) {
              puVar7 = (uint *)0x0;
            }
            else {
              puVar7 = (uint *)FUN_0099c559(iVar4);
            }
            if (puVar7 != (uint *)0x0) {
              bVar2 = true;
              goto LAB_0099cef3;
            }
            if (-1 < local_8) {
              local_8 = -0x7ff8fff2;
            }
          }
          else if (-1 < local_8) {
            local_8 = -0x7feaadfb;
          }
        }
        else {
          do {
            if (*(uint *)puVar7[2] == uVar3) break;
            puVar7 = (uint *)(*puVar7 & -(uint)((uint *)*puVar7 != puVar8));
          } while (puVar7 != (uint *)0x0);
          if (puVar7 == (uint *)0x0) goto LAB_0099ce70;
LAB_0099cef3:
          iVar4 = *(int *)(param_2 + 0x14) + local_c;
          iVar4 = FUN_0099c6a1(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
          if ((iVar4 < 0) && (-1 < local_8)) {
            local_8 = iVar4;
          }
          if (bVar2) {
            if (iVar4 < 0) {
              if (puVar7 != (uint *)0x0) {
                FUN_0099c729(1);
              }
            }
            else {
              puVar6 = (undefined4 *)(-(uint)((uint *)*puVar8 != puVar8) & *puVar8);
              if (puVar6 != (undefined4 *)0x0) {
                do {
                  if (*(uint *)puVar7[2] < *(uint *)puVar6[2]) {
                    puVar1 = (undefined4 *)puVar6[1];
                    *puVar7 = (uint)puVar6;
                    puVar7[1] = (uint)puVar1;
                    *puVar1 = puVar7;
                    puVar6[1] = puVar7;
                    goto LAB_0099cf75;
                  }
                  puVar6 = (undefined4 *)((uint)*puVar6 & -(uint)((uint *)*puVar6 != puVar8));
                } while (puVar6 != (undefined4 *)0x0);
              }
              puVar6 = *(undefined4 **)(param_1 + 0x10);
              *puVar7 = (uint)puVar8;
              puVar7[1] = (uint)puVar6;
              *puVar6 = puVar7;
              *(uint **)(param_1 + 0x10) = puVar7;
            }
          }
        }
LAB_0099cf75:
        local_10 = local_10 + 1;
        local_c = local_c + 0xc;
      } while (local_10 < *(uint *)(param_2 + 0x10));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  }
  return local_8;
}

