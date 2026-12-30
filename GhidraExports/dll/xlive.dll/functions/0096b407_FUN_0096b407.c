// FUN_0096b407 at 0096b407

int FUN_0096b407(int *param_1,uint *param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int local_8;
  
  iVar6 = param_3;
  puVar5 = param_2;
  local_8 = 0;
  uVar2 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  *param_2 = *param_2 - 2;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 - 1;
  iVar7 = FUN_00969d6a(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)),&param_2);
  if (iVar7 == 0) {
    FUN_0096b3c3();
    return -0x7fcffff2;
  }
  if (param_2 == (uint *)0x0) {
    local_8 = -0x7fcffff2;
    goto LAB_0096b47e;
  }
  param_3 = FUN_0094552b(param_2);
  if ((param_3 == 0) &&
     (((DAT_00ab6424 == (int *)0x0 ||
       (iVar7 = (**(code **)(*DAT_00ab6424 + 4))(DAT_00ab6424,param_2,&param_3), iVar7 < 0)) ||
      (param_3 == 0)))) {
    local_8 = -0x7fcffffc;
    goto LAB_0096b47e;
  }
  *param_4 = param_2;
  if ((bVar1 & 1) == 0) {
LAB_0096b53f:
    if ((bVar1 & 2) != 0) {
      if (*puVar5 < 4) goto LAB_0096b535;
      uVar3 = *(uint *)*param_1;
      puVar8 = (uint *)(uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 |
                       uVar3 << 0x18);
      *param_1 = (int)((uint *)*param_1 + 1);
      *puVar5 = *puVar5 - 4;
      if (puVar8 != (uint *)0x0) {
        iVar7 = FUN_0096b010(puVar8);
        param_4[2] = iVar7;
        if (iVar7 == 0) goto LAB_0096b4fb;
        param_2 = (uint *)0x0;
        if (puVar8 != (uint *)0x0) {
          do {
            iVar7 = param_4[2];
            iVar4 = *(int *)(iVar7 + 4);
            *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
            iVar7 = iVar7 + 8 + iVar4 * (int)param_2;
            *(uint *)(iVar7 + 0x24) = *(uint *)(iVar7 + 0x24) | 4;
            *(int *)(iVar7 + 0x28) = iVar6;
            local_8 = FUN_0096b407(param_1,puVar5,iVar6,iVar7,param_5);
            if (local_8 < 0) goto LAB_0096b47e;
            param_2 = (uint *)((int)param_2 + 1);
          } while (param_2 < puVar8);
        }
      }
    }
    if ((bVar1 & 4) != 0) {
      local_8 = FUN_0096ac78(param_4,iVar6,param_1,puVar5,param_5);
    }
  }
  else {
    uVar2 = *(undefined2 *)*param_1;
    *param_1 = (int)((undefined2 *)*param_1 + 1);
    *puVar5 = *puVar5 - 2;
    puVar8 = (uint *)(uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
    iVar7 = FUN_0096af9b(puVar8);
    param_4[1] = iVar7;
    if (iVar7 == 0) {
LAB_0096b4fb:
      local_8 = -0x7ff8fff2;
      goto LAB_0096b47e;
    }
    param_2 = (uint *)0x0;
    local_8 = FUN_0096b326(param_3,iVar7 + 8,iVar6,param_1,puVar5,&param_2,param_5);
    if (local_8 < 0) goto LAB_0096b47e;
    if (param_2 == puVar8) goto LAB_0096b53f;
LAB_0096b535:
    local_8 = -0x7fcffff3;
  }
LAB_0096b47e:
  FUN_0096b3c3();
  return local_8;
}

