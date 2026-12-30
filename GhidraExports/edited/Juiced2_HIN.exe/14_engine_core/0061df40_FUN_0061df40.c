// FUN_0061df40 at 0061df40

void __fastcall FUN_0061df40(int *param_1)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_14;
  undefined4 local_10;
  int *piStack_c;
  
  iVar1 = param_1[0x13];
  if (iVar1 == 1) {
    iVar1 = *(int *)param_1[0x19];
    param_1[0x14] = iVar1;
    if (iVar1 != 0x800) {
      if (DAT_007a0be0 == 0) {
        FUN_005737c0();
      }
      puVar4 = FUN_00573720();
      puVar5 = (undefined4 *)FUN_0056e300(param_1[0x14],0x10,0,0,(undefined4 *)(puVar4 + 8));
      puVar6 = (undefined4 *)param_1[0x19];
      puVar7 = puVar5;
      for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0056e3b0(param_1[0x19]);
      param_1[0x19] = (int)puVar5;
      FUN_0063a130(param_1[0x18],puVar5 + 0x200,param_1[0x14] + -0x800);
    }
    param_1[0x13] = 2;
    FUN_00694c90(&local_14);
    iVar1 = local_14;
    if ((local_14 == 0) ||
       (iVar3 = FUN_0056f040(*(int *)(*(int *)(local_14 + 4) + 4) + 4 + local_14), iVar3 == 0)) {
      local_14 = 0;
    }
    FUN_00639880();
    FUN_00639b10();
    FUN_0059f710();
    if (iVar1 == 0) {
      return;
    }
    FUN_0056f130();
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return;
    }
    iVar1 = (**(code **)(*param_1 + 8))();
    if (iVar1 != 0) {
      FUN_0061dcf0();
    }
    param_1[0x13] = 4;
    return;
  }
  BVar2 = TryEnterCriticalSection(DAT_007b372c);
  if (BVar2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1[0x19] + 4);
  if (param_1[0x17] == 0) {
    param_1[0x17] = iVar1;
    if (iVar1 == 0) goto LAB_0061e002;
    (**(code **)(*param_1 + 4))(&local_10,iVar1,param_1[0x1d]);
    FUN_0061e8b0();
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))(local_10);
    }
  }
  if (iVar1 != 0) {
    FUN_004320d2();
    FUN_0063a170(param_1[0x18],param_1 + 0x15,iVar1);
  }
LAB_0061e002:
  param_1[0x13] = 3;
  FUN_00694c90(&local_14);
  iVar1 = local_14;
  if ((local_14 == 0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)(local_14 + 4) + 4) + 4 + local_14), iVar3 == 0)) {
    local_14 = 0;
  }
  FUN_00639880();
  FUN_00639b10();
  FUN_0059f710();
  if (iVar1 != 0) {
    FUN_0056f130();
  }
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != 0) {
    return;
  }
  FUN_0061dcf0();
  return;
}

