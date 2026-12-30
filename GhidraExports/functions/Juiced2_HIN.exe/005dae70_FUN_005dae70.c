// FUN_005dae70 at 005dae70

undefined4 * FUN_005dae70(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *_Dst;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  
  puVar3 = param_1;
  param_1[1] = &DAT_00732fec;
  param_1[5] = &DAT_00732ff4;
  param_1[9] = &DAT_0072ff78;
  param_1[0x1a] = jet::public_interface::IInterface::vftable;
  param_1[0x1b] = 0x4001;
  *param_1 = jet::public_interface::IIOFence::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IIOFence::vftable;
  param_1[4] = jet::public_interface::IAmortizedTask::vftable;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) =
       jet::public_interface::IAmortizedTask::vftable;
  param_1[8] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(param_1[9] + 4) + 0x20 + (int)param_1) = *(int *)(param_1[9] + 4) + -8;
  *param_1 = jet::public_interface::IMaterialBundle::vftable;
  param_1[4] = jet::public_interface::IMaterialBundle::vftable;
  param_1[8] = jet::public_interface::IMaterialBundle::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IMaterialBundle::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -100;
  param_1[10] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_005cced0();
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 1;
  param_1[0x18] = 0;
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1[10] + 4) + 4) + 8 + param_1[10]));
  if (param_1[0xb] != 0) {
    piVar4 = FUN_00571db0();
    _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)(uint)param_1[0xb] * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)(uint)param_1[0xb] * 4),0x10,0,0,piVar4);
    param_1[0xd] = _Dst;
    _memset(_Dst,0,param_1[0xb] * 4);
  }
  if (param_1[0xf] != 0) {
    piVar4 = FUN_00571db0();
    uVar5 = FUN_0056e300(param_1[0xf],0x10,0,0,piVar4);
    param_1[0xe] = uVar5;
  }
  uVar8 = param_1[0x17];
  piVar4 = FUN_00571db0();
  uVar7 = -(uint)((int)((ulonglong)uVar8 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar8 * 4);
  puVar6 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,0x10,0,0,piVar4);
  if (puVar6 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    *puVar6 = uVar8;
    puVar6 = puVar6 + 1;
    puVar9 = puVar6;
    if (-1 < (int)(uVar8 - 1)) {
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
    }
  }
  piVar4 = param_1 + 0x17;
  param_1[0x16] = puVar6;
  param_1 = (undefined4 *)0x0;
  if (*piVar4 != 0) {
    do {
      iVar1 = (int)param_1 * 4;
      iVar2 = *(int *)(iVar1 + param_3);
      piVar4 = (int *)(puVar3[0x16] + iVar1);
      if (iVar2 != *piVar4) {
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        }
        iVar2 = *piVar4;
        *piVar4 = *(int *)(iVar1 + param_3);
        if (iVar2 != 0) {
          piVar4 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar8 = InterlockedDecrement(piVar4 + 1);
          if ((uVar8 & 0x3fff) == 0) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (undefined4 *)puVar3[0x17]);
  }
  return puVar3;
}

