// FUN_007c2b5e at 007c2b5e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007c2b5e(undefined4 *param_1,int param_2,undefined4 *param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_c;
  int local_8;
  
  local_c = 0;
  if (*(int *)(param_1[0x16] + 0xfc) != 0) {
    iVar1 = FUN_007c25de(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if ((*(int *)(param_1[0x16] + 0x1a0) != 0) &&
     (iVar1 = (**(code **)(param_1[2] + 0x3c))(param_1), iVar1 < 1)) {
    return iVar1;
  }
  if ((param_4 == 0) && (param_5 == 0)) {
    return 0;
  }
  iVar1 = param_1[0x16];
  if (((param_1[0x2f] == 0) || (param_1[0x22] == 0)) || (param_1[0x23] == 0)) {
    local_8 = 0;
LAB_007c2c49:
    puVar5 = (undefined1 *)(*(int *)(iVar1 + 0xf0) + local_c);
    *puVar5 = (char)param_2;
    *(int *)(iVar1 + 0x128) = param_2;
    puVar5[1] = (char)((uint)*param_1 >> 8);
    puVar5[2] = *(undefined1 *)param_1;
    puVar6 = (undefined4 *)(puVar5 + 5);
    *(undefined4 **)(iVar1 + 0x134) = puVar6;
    *(uint *)(iVar1 + 300) = param_4;
    *(undefined4 **)(iVar1 + 0x138) = param_3;
    if (param_1[0x24] == 0) {
      puVar4 = param_3;
      puVar7 = puVar6;
      for (uVar3 = param_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar3 = param_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(iVar1 + 0x134);
    }
    else {
      iVar2 = FUN_007c259b(param_1);
      if (iVar2 == 0) {
        uVar9 = 0x299;
        uVar8 = 0x8d;
LAB_007c2cae:
        FUN_00762a94(0x14,0x68,uVar8,s___ssl_s3_pkt_c_00c8dd40,uVar9);
        goto LAB_007c2cba;
      }
    }
    if (local_8 != 0) {
      (**(code **)(*(int *)(param_1[2] + 100) + 4))
                (param_1,(undefined1 *)(*(int *)(iVar1 + 300) + (int)puVar6),1);
      *(int *)(iVar1 + 300) = *(int *)(iVar1 + 300) + local_8;
      *(undefined4 **)(iVar1 + 0x138) = puVar6;
      *(undefined4 **)(iVar1 + 0x134) = puVar6;
    }
    (*(code *)**(undefined4 **)(param_1[2] + 100))(param_1,1);
    puVar5[3] = *(undefined1 *)(iVar1 + 0x12d);
    puVar5[4] = *(undefined1 *)(iVar1 + 300);
    *(int *)(iVar1 + 300) = *(int *)(iVar1 + 300) + 5;
    iVar2 = *(int *)(iVar1 + 300);
    *(int *)(iVar1 + 0x128) = param_2;
    if (param_5 == 0) {
      *(undefined4 *)(iVar1 + 0xf8) = 0;
      *(int *)(iVar1 + 0xfc) = iVar2 + local_c;
      *(uint *)(param_1[0x16] + 0x164) = param_4;
      *(undefined4 **)(param_1[0x16] + 0x170) = param_3;
      *(int *)(param_1[0x16] + 0x168) = param_2;
      *(uint *)(param_1[0x16] + 0x16c) = param_4;
      iVar2 = FUN_007c25de(param_1,param_2,param_3,param_4);
    }
  }
  else {
    local_8 = *(int *)(param_1[0x23] + 8);
    if ((param_5 != 0) || (iVar2 = param_1[0x16], *(int *)(iVar2 + 0xdc) != 0)) goto LAB_007c2c49;
    if ((*(int *)(iVar2 + 0xd8) == 0) || (param_2 != 0x17)) {
LAB_007c2c3f:
      *(undefined4 *)(iVar2 + 0xdc) = 1;
      goto LAB_007c2c49;
    }
    local_c = FUN_007c2b5e(param_1,0x17,param_3,0,1);
    if (0 < local_c) {
      iVar2 = param_1[0x16];
      if (local_c + 0x4805U <= *(uint *)(iVar2 + 0xf4)) goto LAB_007c2c3f;
      uVar9 = 0x276;
      uVar8 = 0x44;
      goto LAB_007c2cae;
    }
LAB_007c2cba:
    iVar2 = -1;
  }
  return iVar2;
}

