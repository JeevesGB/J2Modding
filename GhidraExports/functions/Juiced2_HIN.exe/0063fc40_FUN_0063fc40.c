// FUN_0063fc40 at 0063fc40

void FUN_0063fc40(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint6 uVar4;
  int3 iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined8 *in_EAX;
  int *unaff_ESI;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14 [2];
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined8 local_c;
  
  uStack_1c = local_14;
  uVar1 = *in_EAX;
  uVar2 = in_EAX[1];
  _local_14 = uVar1;
  local_c = uVar2;
  if (*unaff_ESI != 0) {
    local_14[0] = (byte)uVar1;
    local_14[1] = (undefined1)((ulonglong)uVar1 >> 8);
    uVar6 = local_14[1];
    uStack_11 = (undefined1)((ulonglong)uVar1 >> 0x18);
    uVar7 = uStack_11;
    _local_14 = (uint3)local_14[0] << 8;
    iVar5 = _local_14;
    uStack_12 = (undefined1)((ulonglong)uVar1 >> 0x10);
    _local_14 = CONCAT13(uStack_12,iVar5);
    uStack_10 = (undefined1)((ulonglong)uVar1 >> 0x20);
    uVar8 = uStack_10;
    uVar3 = CONCAT31((int3)((uint)_local_14 >> 8),uVar6);
    uStack_f = (undefined1)((ulonglong)uVar1 >> 0x28);
    uVar6 = uStack_f;
    _local_14 = (uint5)uVar3;
    _local_14 = CONCAT15(uVar8,_local_14);
    uStack_e = (undefined1)((ulonglong)uVar1 >> 0x30);
    uVar8 = uStack_e;
    uVar4 = (uint6)_local_14 >> 0x18;
    _local_14 = CONCAT12(uVar7,SUB42(uVar3,0));
    uVar4 = CONCAT33((int3)uVar4,_local_14);
    uStack_d = (undefined1)((ulonglong)uVar1 >> 0x38);
    uVar7 = uStack_d;
    _local_14 = (uint7)uVar4;
    _local_14 = CONCAT17(uVar8,_local_14);
    local_c._0_1_ = (byte)uVar2;
    _local_14 = (undefined4)uVar4;
    _local_14 = CONCAT14(uVar6,_local_14);
    local_c._1_1_ = (undefined1)((ulonglong)uVar2 >> 8);
    uVar6 = local_c._1_1_;
    _local_14 = CONCAT16(uVar7,_local_14);
    _local_14 = CONCAT17(uVar8,_local_14);
    local_c._3_1_ = (undefined1)((ulonglong)uVar2 >> 0x18);
    uVar8 = local_c._3_1_;
    local_c._0_3_ = (uint3)(byte)local_c << 8;
    iVar5 = (int3)local_c;
    local_c._2_1_ = (undefined1)((ulonglong)uVar2 >> 0x10);
    uVar7 = local_c._2_1_;
    local_c._0_4_ = CONCAT13(local_c._2_1_,iVar5);
    uVar3 = (uint)(undefined4)local_c >> 8;
    local_c._5_1_ = (undefined1)((ulonglong)uVar2 >> 0x28);
    local_c._0_3_ = CONCAT12(uVar8,(short)CONCAT31((int3)uVar3,uVar6));
    local_c._7_1_ = (undefined1)((ulonglong)uVar2 >> 0x38);
    local_c._6_1_ = (undefined1)((ulonglong)uVar2 >> 0x30);
    local_c._0_5_ = CONCAT14(local_c._5_1_,CONCAT13(uVar7,(int3)local_c));
    local_c = CONCAT17(local_c._6_1_,
                       CONCAT16(local_c._7_1_,
                                (int6)CONCAT35((int3)((ulonglong)uVar2 >> 0x20),(undefined5)local_c)
                               ));
  }
  uStack_18 = 2;
  uStack_20 = 0x63fcf7;
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))();
  uStack_20 = 2;
  iStack_24 = (int)&uStack_1c + 2;
  uStack_28 = 0x63fd08;
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))();
  uStack_28 = 2;
  puStack_2c = &uStack_20;
  uStack_30 = 0x63fd19;
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))();
  uStack_30 = 2;
  uStack_34 = (int)&uStack_28 + 2;
  uStack_38 = 0x63fd2a;
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))();
  uStack_38 = 2;
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))();
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))((int)&uStack_34 + 2,2);
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))(&uStack_38,2);
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))(&stack0xffffffc2,2);
  return;
}

