// FUN_0053fe00 at 0053fe00

void FUN_0053fe00(int *param_1)

{
  void *_Src;
  undefined4 *puVar1;
  int *in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puVar9;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  undefined4 *puStack_8c;
  undefined *puStack_88;
  undefined8 uStack_84;
  size_t sStack_5c;
  int *piStack_54;
  int *piStack_3c;
  int local_24;
  uint uStack_20;
  undefined8 local_1c;
  int *local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_84 = CONCAT44(0x53fe14,(undefined4)uStack_84);
  FUN_00541b20(unaff_ESI,param_1,in_EAX);
  *unaff_ESI = CJETSndSource_Base_OS_Resident::vftable;
  local_1c = 0;
  local_14 = (int *)0x0;
  uStack_10 = 0;
  local_c = 0;
  uStack_8 = 0;
  local_4 = 0;
  local_24 = 0x24;
  uStack_20 = 0x400a0;
  uVar2 = FUN_0053fb40();
  if (uVar2 == 0) {
    DAT_0076c284 = DAT_0076c284 & 0xfffffffd | 4;
  }
  iVar3 = (**(code **)(*param_1 + 0xc0))();
  if (iVar3 == 3) {
    uStack_20 = uStack_20 | 0x10;
    uStack_10 = 0;
    local_c = 0;
    uStack_8 = 0;
    local_4 = 0;
  }
  else {
    uStack_20 = uStack_20 | 0x40;
  }
  _Src = (void *)in_EAX[0x23];
  local_1c = CONCAT44(local_1c._4_4_,*in_EAX);
  local_14 = in_EAX + 2;
  piVar5 = &local_24;
  uStack_84._4_4_ = DAT_007a0acc;
  uStack_84._0_4_ = 0x53fec9;
  (**(code **)(*DAT_007a0acc + 0xc))();
  puVar9 = (undefined4 *)*unaff_EDI;
  uStack_84._0_4_ = 0x53fedc;
  uVar4 = (**(code **)(*(int *)unaff_ESI[0x30] + 0x28))();
  uStack_84 = CONCAT44(uStack_84._4_4_,uVar4);
  puStack_88 = &DAT_006e43d4;
  uStack_94 = CONCAT44(0x53feeb,(undefined4)uStack_94);
  puStack_8c = unaff_EDI;
  (*(code *)*puVar9)();
  uStack_94._0_4_ = 0x53fef7;
  uStack_94._4_4_ = piVar5;
  (**(code **)(*piVar5 + 8))();
  uStack_94._0_4_ = 0x53ff0c;
  piVar5 = (int *)(**(code **)(*(int *)unaff_ESI[0x30] + 0x34))();
  uStack_94 = ZEXT48(uStack_94._4_4_) << 0x20;
  uStack_9c = CONCAT44(&stack0xffffff94,&stack0xffffff8c);
  puVar9 = (undefined4 *)&stack0xffffff84;
  (**(code **)(*piVar5 + 0x2c))(piVar5,0,piStack_3c,puVar9,&stack0xffffff98);
  if ((void *)uStack_9c == (void *)0x0) {
    DebugBreak();
  }
  else {
    _memcpy((void *)uStack_9c,_Src,sStack_5c);
    piVar6 = (int *)(**(code **)(*(int *)unaff_ESI[0x30] + 0x34))();
    (**(code **)(*piVar6 + 0x4c))
              (piVar6,(void *)uStack_9c,puStack_88,(undefined4)uStack_94,puStack_8c);
  }
  iVar3 = (**(code **)(*piStack_3c + 0xc0))();
  if ((iVar3 == 3) && ((DAT_0076c284 & 0x20) == 0)) {
    puVar7 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x30] + 0x34))();
    puVar1 = (undefined4 *)*puVar7;
    uVar4 = (**(code **)(*(int *)unaff_ESI[0x30] + 0x30))();
    iVar3 = (*(code *)*puVar1)(puVar7,&DAT_006e1f50,uVar4);
    if (-1 < iVar3) {
      uStack_84 = 0x436bf1acc4d79f1e;
      piVar6 = (int *)(**(code **)(*(int *)unaff_ESI[0x30] + 0x3c))();
      (**(code **)(*piVar6 + 0x10))(piVar6,&DAT_006e1e20,0x1b,0,0,&uStack_84,0x20);
    }
  }
  uStack_94 = CONCAT44(1,(undefined4)uStack_94);
  if (1 < (uint)unaff_ESI[0x2f]) {
    iVar3 = 0x2c;
    do {
      piVar6 = DAT_007a0acc;
      iVar8 = *DAT_007a0acc;
      uVar4 = (**(code **)(*(int *)unaff_ESI[0x30] + 0x34))((int)&uStack_9c + 4);
      (**(code **)(iVar8 + 0x14))(piVar6,uVar4);
      puVar1 = (undefined4 *)*puVar9;
      uVar4 = (**(code **)(*(int *)(unaff_ESI[0x30] + iVar3) + 0x28))();
      (*(code *)*puVar1)(puVar9,&DAT_006e43d4,uVar4);
      iVar8 = (**(code **)(*piStack_54 + 0xc0))();
      if ((iVar8 == 3) && ((DAT_0076c284 & 0x20) == 0)) {
        puVar7 = (undefined4 *)(**(code **)(*(int *)(unaff_ESI[0x30] + iVar3) + 0x34))();
        puVar1 = (undefined4 *)*puVar7;
        uVar4 = (**(code **)(*(int *)(unaff_ESI[0x30] + iVar3) + 0x30))();
        iVar8 = (*(code *)*puVar1)(puVar7,&DAT_006e1f50,uVar4);
        if (-1 < iVar8) {
          uStack_9c = 0x436bf1acc4d79f1e;
          uStack_94 = 0x695404e738a71da8;
          puStack_8c = (undefined4 *)0x0;
          puStack_88 = (undefined *)0x0;
          uStack_84 = 0;
          piVar6 = (int *)(**(code **)(*(int *)(unaff_ESI[0x30] + iVar3) + 0x3c))();
          (**(code **)(*piVar6 + 0x10))(piVar6,&DAT_006e1e20,0x1b,0,0,&uStack_9c,0x20);
        }
      }
      (**(code **)(*piVar5 + 8))(piVar5);
      uVar2 = (int)uStack_94._4_4_ + 1;
      iVar3 = iVar3 + 0x2c;
      uStack_94 = CONCAT44(uVar2,(undefined4)uStack_94);
    } while (uVar2 < (uint)unaff_ESI[0x2f]);
  }
  return;
}

