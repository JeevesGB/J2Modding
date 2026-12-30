// FUN_0052299b at 0052299b

void __thiscall FUN_0052299b(void *this,void *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  void *pvVar5;
  float in_XMM0_Da;
  undefined8 uVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  void *local_10;
  void *local_c;
  void *local_8;
  
  bVar2 = false;
  bVar1 = false;
  FUN_00522755(this,0);
  uVar6 = FUN_005228f9(extraout_ECX,extraout_EDX,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 8) = (int)uVar6;
  FUN_00522755(pvVar5,1);
  uVar6 = FUN_005228f9(extraout_ECX_00,extraout_EDX_00,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0x10) = (int)uVar6;
  FUN_00522755(pvVar5,2);
  uVar6 = FUN_005228f9(extraout_ECX_01,extraout_EDX_01,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0xc) = (int)uVar6;
  FUN_00522755(pvVar5,3);
  uVar6 = FUN_005228f9(extraout_ECX_02,extraout_EDX_02,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0x14) = (int)uVar6;
  FUN_00522755(pvVar5,4);
  uVar6 = FUN_005228f9(extraout_ECX_03,extraout_EDX_03,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0x18) = (int)uVar6;
  FUN_00522755(pvVar5,0);
  uVar6 = FUN_005228f9(extraout_ECX_04,extraout_EDX_04,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0x24) = (int)uVar6;
  FUN_00522755(pvVar5,7);
  uVar6 = FUN_005228f9(extraout_ECX_05,extraout_EDX_05,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0x1c) = (int)uVar6;
  FUN_00522755(pvVar5,6);
  uVar6 = FUN_005228f9(extraout_ECX_06,extraout_EDX_06,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0x20) = (int)uVar6;
  FUN_00522755(pvVar5,8);
  uVar6 = FUN_005228f9(extraout_ECX_07,extraout_EDX_07,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0x28) = (int)uVar6;
  FUN_00522755(pvVar5,9);
  uVar6 = FUN_005228f9(extraout_ECX_08,extraout_EDX_08,in_XMM0_Da);
  pvVar5 = (void *)*param_2;
  *(int *)((int)pvVar5 + 0x2c) = (int)uVar6;
  FUN_00522755(pvVar5,10);
  uVar6 = FUN_005228f9(extraout_ECX_09,extraout_EDX_09,in_XMM0_Da);
  *(int *)(*param_2 + 0x30) = (int)uVar6;
  FUN_00409b54();
  pvVar5 = local_8;
  if (local_8 != (void *)0x0) goto LAB_00522b90;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x1c4,0x10,0,0,piVar3);
  if (puVar4 != (undefined4 *)0x0) {
    if (param_1 == (void *)0x0) {
      local_10 = (void *)0x0;
LAB_00522b2e:
      pvVar5 = (void *)0x0;
    }
    else {
      FUN_0056f110();
      pvVar5 = param_1;
      if ((*(uint *)((int)param_1 + 4) & 0x40000000) != 0) {
        FUN_0056f130();
        pvVar5 = (void *)0x0;
      }
      local_10 = pvVar5;
      if ((pvVar5 == (void *)0x0) || (iVar8 = FUN_0056f040((int)pvVar5), iVar8 == 0))
      goto LAB_00522b2e;
    }
    bVar2 = true;
    bVar1 = true;
    local_c = pvVar5;
    FUN_00523379(puVar4,(uint *)&local_c,param_2);
  }
  FUN_0042b5bf();
  FUN_0044acb6();
  FUN_00499328();
  if ((bVar1) && (local_c != (void *)0x0)) {
    FUN_0056f0d0();
  }
  pvVar5 = local_8;
  if ((bVar2) && (local_10 != (void *)0x0)) {
    FUN_0056f130();
    pvVar5 = local_8;
  }
LAB_00522b90:
  iVar8 = 0;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar8);
  iVar9 = 1;
  *(int *)(*param_2 + 0x34) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 2;
  *(int *)(*param_2 + 0x3c) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 3;
  *(int *)(*param_2 + 0x38) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 4;
  *(int *)(*param_2 + 0x40) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 0;
  *(int *)(*param_2 + 0x44) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 7;
  *(int *)(*param_2 + 0x50) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 6;
  *(int *)(*param_2 + 0x48) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 8;
  *(int *)(*param_2 + 0x4c) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 9;
  *(int *)(*param_2 + 0x54) = iVar8;
  pvVar7 = pvVar5;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar7,iVar9);
  iVar9 = 10;
  *(int *)(*param_2 + 0x58) = iVar8;
  if (pvVar5 != (void *)0x0) {
    FUN_0056f0c0();
  }
  iVar8 = FUN_0052293a(param_1,pvVar5,iVar9);
  *(int *)(*param_2 + 0x5c) = iVar8;
  FUN_00499328();
  return;
}

