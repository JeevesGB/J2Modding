// FUN_008dc8e0 at 008dc8e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint __thiscall FUN_008dc8e0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 local_1c60 [7200];
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  uVar3 = param_2;
  local_8 = 0x8dc8ef;
  iVar5 = (param_2 & 0xffff) * 0x348 + 0x108f8 + param_1;
  local_10 = 0;
  param_2 = 0;
  local_c = 0;
  local_18 = iVar5;
  local_1c = FUN_008dbaa7(uVar3);
  if (*(uint *)(iVar5 + 0x20) == 0) {
    local_28 = 1;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_10 = FUN_008dbbaf(local_1c60,900,1);
    if (((-1 < (int)local_10) &&
        (((*(int *)(param_1 + 0x80) == 0 ||
          (local_10 = (**(code **)(*(int *)(param_1 + 0x7c) + 0x1c))(uVar3,&local_38),
          -1 < (int)local_10)) &&
         (local_10 = (**(code **)(*(int *)(param_1 + 0xac) + 0x1c))(uVar3,&local_38),
         -1 < (int)local_10)))) &&
       (((DAT_00ab5508 == (int *)0x0 || (iVar2 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar2 == 0))
        || (local_10 = FUN_008e2cf5(local_1c,&local_38), -1 < (int)local_10)))) {
      puVar6 = local_1c60;
      local_14 = local_2c;
      FUN_008dbc6f();
      goto LAB_008dc9ea;
    }
    FUN_008dbc6f();
    uVar3 = local_10;
  }
  else {
    puVar6 = *(undefined1 **)(iVar5 + 0x14);
    param_2 = 1;
    local_14 = *(uint *)(iVar5 + 0x20);
LAB_008dc9ea:
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar5 + 0xc);
    if ((DAT_00ab5508 == (int *)0x0) || (iVar2 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar2 == 0))
    {
      uVar3 = FUN_0098247c(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_2,
                           local_14,puVar6,*(undefined4 *)(param_1 + 0x11624),
                           *(undefined4 *)(param_1 + 0x38),param_1 + 0x3c);
      if ((uVar3 == 0) || (uVar3 == 0x3e5)) {
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x28) = 1;
        uVar3 = local_10;
        goto LAB_008dcce6;
      }
      if (0 < (int)uVar3) {
        uVar3 = uVar3 & 0xffff | 0x80070000;
      }
    }
    else {
      uVar3 = FUN_00543057(0x14000000,local_14 << 3,&local_c);
      if ((int)uVar3 < 0) goto LAB_008dcce6;
      local_24 = ~param_2 & 1;
      if (local_24 != 0) {
LAB_008dcb2e:
        local_20 = *(int *)(param_1 + 0x38);
        uVar1 = 0;
        local_8 = 0;
        if (local_14 != 0) {
          do {
            local_40 = *(undefined4 *)(puVar6 + local_8 * 8);
            uVar3 = *(uint *)(puVar6 + local_8 * 8 + 4);
            if ((uVar3 & 0x1000000) != 0) {
              uVar4 = (uint)uVar1;
              *(undefined4 *)(local_c + uVar4 * 8) = local_40;
              uVar1 = uVar1 + 1;
              *(uint *)(local_c + 4 + uVar4 * 8) = uVar3 & 0xf0ffffff;
            }
            local_8 = local_8 + 1;
          } while (local_8 < local_14);
        }
        uVar4 = (uint)uVar1;
        *(uint *)(param_1 + 0x1162c) = uVar4;
        *(uint *)(param_1 + 0x11630) = uVar4;
        if (uVar1 != 0) {
          uVar3 = FUN_008e9997(local_1c,uVar4,local_c,local_24,(uint *)(param_1 + 0x11630),local_20,
                               param_1 + 0x3c);
          iVar5 = local_18;
          if ((int)uVar3 < 0) goto LAB_008dcbb8;
          local_20 = local_20 + uVar4 * 0x30;
          local_24 = 0;
          *(undefined4 *)(param_1 + 0x28) = 1;
        }
        uVar1 = 0;
        local_8 = 0;
        if (local_14 != 0) {
          do {
            uVar3 = *(uint *)(puVar6 + local_8 * 8 + 4);
            if ((uVar3 & 0x4000000) != 0) {
              uVar4 = (uint)uVar1;
              *(undefined4 *)(local_c + uVar4 * 8) = *(undefined4 *)(puVar6 + local_8 * 8);
              uVar1 = uVar1 + 1;
              *(uint *)(local_c + 4 + uVar4 * 8) = uVar3 & 0xf0ffffff;
            }
            local_8 = local_8 + 1;
          } while (local_8 < local_14);
        }
        uVar3 = (uint)uVar1;
        *(uint *)(param_1 + 0x11634) = uVar3;
        *(uint *)(param_1 + 0x11638) = uVar3;
        if (uVar1 == 0) {
          *(undefined4 *)(param_1 + 0x11628) = 0;
        }
        else {
          *(int *)(param_1 + 0x11628) = local_20;
          uVar3 = FUN_008e99bf(local_1c,uVar3,local_c,local_24,(uint *)(param_1 + 0x11638),local_20,
                               param_1 + 0x58);
          if ((int)uVar3 < 0) {
            *(undefined4 *)(param_1 + 0x11628) = 0;
            *(undefined4 *)(local_18 + 0x10) = 1;
            local_10 = uVar3;
          }
          else {
            *(undefined4 *)(param_1 + 0x28) = 1;
          }
        }
        *(undefined4 *)(local_18 + 0x20) = 0;
        uVar3 = local_10;
        goto LAB_008dcce6;
      }
      uVar1 = 0;
      local_8 = 0;
      if (local_14 != 0) {
        do {
          local_40 = *(undefined4 *)(puVar6 + local_8 * 8);
          uVar3 = *(uint *)(puVar6 + local_8 * 8 + 4);
          if ((uVar3 & 0x2000000) != 0) {
            uVar4 = (uint)uVar1;
            *(undefined4 *)(local_c + uVar4 * 8) = local_40;
            uVar1 = uVar1 + 1;
            *(uint *)(local_c + 4 + uVar4 * 8) = uVar3 & 0xf0ffffff;
            iVar5 = local_18;
          }
          local_8 = local_8 + 1;
        } while (local_8 < local_14);
        if ((uVar1 != 0) && (uVar3 = FUN_008e8d32(local_1c,uVar1,local_c,0), (int)uVar3 < 0))
        goto LAB_008dccc9;
      }
      uVar1 = 0;
      local_8 = 0;
      if (local_14 == 0) goto LAB_008dcb2e;
      do {
        local_40 = *(undefined4 *)(puVar6 + local_8 * 8);
        uVar3 = *(uint *)(puVar6 + local_8 * 8 + 4);
        if ((uVar3 & 0x8000000) != 0) {
          uVar4 = (uint)uVar1;
          *(undefined4 *)(local_c + uVar4 * 8) = local_40;
          uVar1 = uVar1 + 1;
          *(uint *)(local_c + 4 + uVar4 * 8) = uVar3 & 0xf0ffffff;
          iVar5 = local_18;
        }
        local_8 = local_8 + 1;
      } while (local_8 < local_14);
      if ((uVar1 == 0) || (uVar3 = FUN_008e8d3d(local_1c,uVar1,local_c,0), -1 < (int)uVar3))
      goto LAB_008dcb2e;
LAB_008dcbb8:
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 1;
    }
  }
LAB_008dccc9:
  local_10 = uVar3;
  memset((void *)(param_1 + 0x28),0,0x50);
  uVar3 = local_10;
LAB_008dcce6:
  local_10 = uVar3;
  if (local_c != 0) {
    FUN_005430c2(local_c);
  }
  return local_10;
}

