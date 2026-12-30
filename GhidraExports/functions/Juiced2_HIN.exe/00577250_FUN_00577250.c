// FUN_00577250 at 00577250

undefined4 * FUN_00577250(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int local_1c;
  undefined4 *local_18;
  float local_14 [2];
  float local_c [3];
  
  puVar1 = param_1;
  param_1[1] = &DAT_0072f46c;
  param_1[0xf] = jet::public_interface::IInterface::vftable;
  param_1[0x10] = 0x4001;
  FUN_005ee800();
  *param_1 = jet::public_interface::IDebugMgr::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IDebugMgr::vftable;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = jet::internal::CDebugMgr::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = jet::internal::CDebugMgr::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x38;
  param_1[8] = 0;
  iVar2 = FUN_00577910();
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[8] = iVar2;
  param_1[9] = 0;
  param_1[10] = param_2;
  iVar2 = *in_EAX;
  param_1[0xb] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + 4));
  }
  param_1[0xc] = 0;
  param_1[0xd] = param_1[8];
  local_c[0] = 0.0;
  local_c[1] = 0.0;
  local_14[0] = 0.0;
  FUN_005f7410();
  local_1c = 0;
  FUN_00694c90(&param_2);
  param_1 = (undefined4 *)param_2;
  if (param_2 != 0) {
    iVar2 = FUN_0056f040(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    if (iVar2 != 0) goto LAB_00577346;
  }
  param_1 = (undefined4 *)0x0;
LAB_00577346:
  local_18 = param_1;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x84,0x10,0,0,piVar3);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00604a90(puVar4,in_EAX,local_c,local_14,9,(int *)&local_18,&local_1c);
  }
  FUN_00576680();
  puVar4 = local_18;
  if (local_18 != (undefined4 *)puVar1[9]) {
    if (local_18 != (undefined4 *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(local_18[1] + 4) + 8 + (int)local_18));
    }
    iVar2 = puVar1[9];
    puVar1[9] = puVar4;
    if (iVar2 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar5 = InterlockedDecrement(piVar3 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = (int *)(*(int *)(puVar4[1] + 4) + 4 + (int)puVar4);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar3 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_2 != 0) {
    FUN_0056f130();
  }
  return puVar1;
}

