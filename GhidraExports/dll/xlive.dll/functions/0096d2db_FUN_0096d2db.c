// FUN_0096d2db at 0096d2db

int FUN_0096d2db(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  byte bStack_29;
  uint local_28;
  undefined2 local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  iVar3 = param_1;
  piVar1 = (int *)(param_1 + 4);
  local_8 = (int *)0x0;
  local_c = 0;
  if (*piVar1 != 0) {
    return -0x7fff0001;
  }
  puVar4 = (undefined4 *)FUN_00936e15(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
  }
  *(undefined4 **)(iVar3 + 0xc) = puVar4;
  if (puVar4 == (undefined4 *)0x0) goto LAB_0096d323;
  iVar6 = (**(code **)(*param_2 + 0x28))(param_2,piVar1);
  if ((iVar6 < 0) || (iVar6 = (**(code **)(*(int *)*piVar1 + 0x1c))((int *)*piVar1,1,0), iVar6 < 0))
  goto LAB_0096d57c;
  iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))((int *)*piVar1,&local_38,0x16,&local_10);
  if ((iVar6 < 0) || (local_10 != 0x16)) {
    iVar6 = -0x7fcfffe4;
LAB_0096d56a:
    if (local_8 != (int *)0x0) {
      FUN_00936e40(local_8);
    }
    if (-1 < iVar6) {
LAB_0096d52b:
      if (local_c != 0) {
        FUN_00936e40(local_c);
      }
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 1;
      return 0;
    }
    goto LAB_0096d57c;
  }
  if ((((local_38 >> 0x18 | (local_38 & 0xff0000) >> 8 | (local_38 & 0xff00) << 8 | local_38 << 0x18
        ) == 0x5855495a) &&
      ((local_34 >> 0x18 | (local_34 & 0xff0000) >> 8 | (local_34 & 0xff00) << 8 | local_34 << 0x18)
       == 1)) &&
     (uVar5 = (**(code **)(*(int *)*piVar1 + 0x10))((int *)*piVar1),
     (local_30 >> 0x18 | (local_30 & 0xff0000) >> 8 | (local_30 & 0xff00) << 8 | local_30 << 0x18)
     == uVar5)) {
    uVar5 = local_28 >> 0x18 | (local_28 & 0xff0000) >> 8 | (local_28 & 0xff00) << 8 |
            local_28 << 0x18;
    local_18 = (int *)(uint)CONCAT11((char)local_24,(char)((ushort)local_24 >> 8));
    local_1c = uVar5;
    local_c = FUN_00936e15(uVar5);
    if (local_c != 0) {
      iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))((int *)*piVar1,local_c,uVar5,&local_10);
      if ((iVar6 < 0) || (local_10 != uVar5)) goto LAB_0096d55e;
      *(uint *)(iVar3 + 0x14) =
           (local_28 >> 0x18 | (local_28 & 0xff0000) >> 8 | (local_28 & 0xff00) << 8 |
           local_28 << 0x18) + 0x16;
      *(uint *)(iVar3 + 0x20) = (uint)((bStack_29 & 1) == 1);
      iVar6 = FUN_0096d09a(local_18);
      if (iVar6 != 0) {
        param_2 = (int *)0x0;
        local_20 = local_c;
        if (local_18 != (int *)0x0) {
          do {
            local_8 = (int *)FUN_00936e15(0x10);
            if (local_8 == (int *)0x0) {
              local_8 = (int *)0x0;
            }
            else {
              *local_8 = 0;
              local_8[1] = 0;
              local_8[2] = 0;
              local_8[3] = 0;
            }
            if (local_8 == (int *)0x0) goto LAB_0096d323;
            param_1 = 0;
            iVar6 = FUN_0096cce6(&local_20,&local_1c,&param_1,local_8);
            if (iVar6 < 0) goto LAB_0096d56a;
            if (*(int *)(iVar3 + 0x20) != 0) {
              iVar6 = (**(code **)(*(int *)*piVar1 + 0x1c))
                                ((int *)*piVar1,1,local_8[1] + *local_8 + *(int *)(iVar3 + 0x14));
              if ((-1 < iVar6) &&
                 (iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))
                                    ((int *)*piVar1,&local_14,4,&local_10), -1 < iVar6)) {
                local_8[3] = local_14 >> 0x18 | (local_14 & 0xff0000) >> 8 |
                             (local_14 & 0xff00) << 8 | local_14 << 0x18;
                iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))((int *)*piVar1,&local_14,4,&local_10);
                if (-1 < iVar6) {
                  local_8[2] = local_14 >> 0x18 | (local_14 & 0xff0000) >> 8 |
                               (local_14 & 0xff00) << 8 | local_14 << 0x18;
                  goto LAB_0096d4f3;
                }
              }
LAB_0096d550:
              FUN_0093e496(param_1);
              goto LAB_0096d56a;
            }
LAB_0096d4f3:
            iVar6 = FUN_0096ce15(param_1);
            if (iVar6 < 0) goto LAB_0096d550;
            iVar6 = FUN_00937625(param_1,&local_8);
            if (iVar6 == 0) {
              iVar6 = -0x7ff8fff2;
              goto LAB_0096d550;
            }
            FUN_0093e496(param_1);
            param_2 = (int *)((int)param_2 + 1);
          } while (param_2 < local_18);
        }
        goto LAB_0096d52b;
      }
    }
LAB_0096d323:
    iVar6 = -0x7ff8fff2;
  }
  else {
LAB_0096d55e:
    iVar6 = -0x7fcfffe4;
  }
LAB_0096d57c:
  FUN_00936e40(local_c);
  if (*(int *)(iVar3 + 0xc) != 0) {
    param_1 = 0;
    if (0 < *(int *)(*(int *)(iVar3 + 0xc) + 8)) {
      do {
        FUN_00936e40(*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0xc) + 4) + param_1 * 4));
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(*(int *)(iVar3 + 0xc) + 8));
    }
    FUN_00968062();
    if (*(int *)(iVar3 + 0xc) != 0) {
      FUN_00968627(1);
    }
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    *piVar1 = 0;
  }
  return iVar6;
}

