// FUN_00582c00 at 00582c00

void FUN_00582c00(void *param_1,uint *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  bool bVar3;
  int in_EAX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 *puVar7;
  uint extraout_ECX;
  uint uVar8;
  int extraout_ECX_00;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint *puVar14;
  size_t sVar15;
  undefined4 local_334 [26];
  undefined2 local_2ca;
  undefined2 local_2c8;
  undefined1 local_2c6;
  byte local_2c5;
  undefined4 uStack_2c0;
  ushort uStack_2bc;
  int local_248;
  int local_244;
  undefined4 local_240 [64];
  undefined1 local_140 [164];
  uint local_9c [39];
  
  uVar12 = *(undefined4 *)((int)param_1 + 0x690);
  uVar1 = *(undefined2 *)((int)param_1 + 0xa4);
  uVar13 = *(undefined4 *)(in_EAX + 0x14);
  puVar14 = local_9c;
  uVar11 = *(undefined4 *)((int)param_1 + 0x68c);
  uVar10 = *(undefined4 *)((int)param_1 + 0x238);
  local_9c[0] = 0;
  puVar4 = FUN_00584db0(param_1,local_334);
  FUN_0057f130((void *)((int)param_1 + 0xb0),uVar1,puVar4,uVar10,uVar11,uVar12,uVar13,puVar14);
  if (*(int *)((int)param_1 + 0x470) != 4) {
    return;
  }
  if (*(int *)((int)param_1 + 0x34) == 0) {
    bVar3 = FUN_00584d80();
    if (*(int *)(in_EAX + 0x10) == 0) {
      if (CONCAT31(extraout_var,bVar3) == 0) {
        return;
      }
      uVar2 = *(ushort *)((int)param_1 + 0x3a);
      *(ushort *)((int)param_1 + 0x3a) = uVar2 + 1;
      if ((*(code **)((int)param_1 + 0x580) != (code *)0x0) &&
         (iVar5 = (**(code **)((int)param_1 + 0x580))
                            (uVar2,param_2,local_140,*(undefined4 *)((int)param_1 + 0x584)),
         iVar5 == 0)) goto LAB_00582fc9;
      iVar5 = *(int *)(in_EAX + 0x7c);
      puVar4 = (undefined4 *)(in_EAX + 0x80);
      puVar7 = FUN_00589e10(iVar5,(undefined4 *)(in_EAX + 0x18),local_334);
      iVar5 = FUN_00581860(uVar2,param_2,puVar7,iVar5,puVar4);
      if (iVar5 == 0) goto LAB_00582fc9;
    }
    else {
      if (CONCAT31(extraout_var,bVar3) != 0) {
        iVar5 = *(int *)((int)param_1 + 0x5dc);
        iVar9 = iVar5;
        for (iVar6 = *(int *)((int)param_1 + 0x5d8); iVar6 != iVar5; iVar6 = iVar6 + 0x220) {
          if ((*(int *)(iVar6 + 0x114) != 0) &&
             ((iVar9 == iVar5 || (*(uint *)(iVar6 + 0x110) < *(uint *)(iVar9 + 0x110))))) {
            iVar9 = iVar6;
          }
        }
        if ((iVar9 != iVar5) &&
           ((*(uint *)(iVar9 + 0x110) <
             (uint)((*(int *)((int)param_1 + 0x61c) - *(int *)((int)param_1 + 0x618)) / 0x1e8) ||
            ((uint)((*(int *)((int)param_1 + 0x61c) - *(int *)((int)param_1 + 0x618)) / 0x1e8) <
             *(uint *)((int)param_1 + 0x628))))) {
          FUN_00589e80(local_240);
          local_244 = 1;
          local_248 = 1;
          goto LAB_00582fc9;
        }
      }
      if (local_244 != 0) goto LAB_00582fc9;
      iVar5 = *(int *)((int)param_1 + 0x61c) - *(int *)((int)param_1 + 0x618);
      if (*(uint *)((int)param_1 + 0x628) <= (uint)(iVar5 / 0x1e8)) {
        iVar5 = *(int *)((int)param_1 + 0x61c);
        iVar9 = iVar5;
        for (iVar6 = *(int *)((int)param_1 + 0x618); iVar6 != iVar5; iVar6 = iVar6 + 0x1e8) {
          if ((*(int *)(iVar6 + 0xe4) != 0) &&
             ((iVar9 == iVar5 || (*(uint *)(iVar6 + 0xe0) < *(uint *)(iVar9 + 0xe0))))) {
            iVar9 = iVar6;
          }
        }
        if (iVar9 != iVar5) {
          FUN_00589e80(local_240);
          local_244 = 1;
          local_248 = 2;
        }
        goto LAB_00582fc9;
      }
      if ((*(code **)((int)param_1 + 0x580) != (code *)0x0) &&
         (iVar6 = (**(code **)((int)param_1 + 0x580))
                            (0xffff,param_2,local_140,*(undefined4 *)((int)param_1 + 0x584)),
         iVar5 = extraout_ECX_00, iVar6 == 0)) goto LAB_00582fc9;
      FUN_00589e10(iVar5,(undefined4 *)(in_EAX + 0x18),local_334);
      FUN_00581d90(local_334);
      local_248 = 1;
      uVar2 = uStack_2bc;
    }
  }
  else {
    if (*(uint *)((int)param_1 + 0x984) <= *(uint *)((int)param_1 + 0x980)) goto LAB_00582fc9;
    uVar8 = (*(int *)((int)param_1 + 0x61c) - *(int *)((int)param_1 + 0x618)) / 0x1e8;
    if (*(uint *)((int)param_1 + 0x628) <= uVar8) {
      iVar5 = *(int *)((int)param_1 + 0x61c);
      iVar9 = iVar5;
      for (iVar6 = *(int *)((int)param_1 + 0x618); iVar6 != iVar5; iVar6 = iVar6 + 0x1e8) {
        if ((*(int *)(iVar6 + 0xe4) != 0) &&
           ((iVar9 == iVar5 || (*(uint *)(iVar6 + 0xe0) < *(uint *)(iVar9 + 0xe0))))) {
          iVar9 = iVar6;
        }
      }
      if (iVar9 != iVar5) {
        FUN_00589e80(local_240);
        local_248 = *(int *)(in_EAX + 0x14) + 1;
        local_244 = 1;
      }
      goto LAB_00582fc9;
    }
    if ((*(code **)((int)param_1 + 0x580) != (code *)0x0) &&
       (iVar5 = (**(code **)((int)param_1 + 0x580))
                          (0xffff,param_2,local_140,*(undefined4 *)((int)param_1 + 0x584)),
       uVar8 = extraout_ECX, iVar5 == 0)) goto LAB_00582fc9;
    puVar4 = FUN_00589e10(uVar8,(undefined4 *)(in_EAX + 0x18),local_334);
    FUN_00581d90(puVar4);
    uVar2 = uStack_2bc;
  }
  uStack_2bc = uVar2;
  uStack_2c0 = 1;
LAB_00582fc9:
  local_2ca = *(undefined2 *)((int)param_1 + 0x38);
  iVar5 = *(int *)((int)param_1 + 0xc);
  sVar15 = 0x22c;
  local_2c5 = local_2c5 & 0xfd | 1;
  local_2c8 = 0xffff;
  local_2c6 = 0;
  puVar4 = FUN_0057dfd0(iVar5,0x22c,1);
  FUN_0057e0b0(iVar5,param_2,puVar4,sVar15);
  return;
}

