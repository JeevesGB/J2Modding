// FUN_00604a90 at 00604a90

undefined4 *
FUN_00604a90(undefined4 *param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5,
            int *param_6,int *param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ushort in_FPUControlWord;
  undefined4 local_8;
  
  puVar1 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar1[1] = &DAT_0073c8b8;
  puVar1[0x1f] = jet::public_interface::IInterface::vftable;
  puVar1[0x20] = 0x4001;
  *puVar1 = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -8;
  *puVar1 = jet::public_interface::IViewport::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) =
       jet::public_interface::IViewport::vftable;
  *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x78;
  uVar2 = FUN_00571ed0();
  uVar2 = FUN_00401063(0x30,0x10,0,0,uVar2);
  puVar1[2] = uVar2;
  puVar1[4] = 0;
  puVar1[5] = 0;
  iVar3 = *param_2;
  puVar1[6] = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + 4));
  }
  puVar1[7] = 0xc640e400;
  puVar1[8] = 0xc640e400;
  puVar1[9] = 0;
  puVar1[10] = 0;
  FUN_00694c90((int *)&param_1);
  piVar5 = param_1;
  if ((param_1 == (undefined4 *)0x0) ||
     (iVar3 = FUN_0056f040(*(int *)(param_1[1] + 4) + 4 + (int)param_1), iVar3 == 0)) {
    piVar5 = (int *)0x0;
  }
  param_2 = piVar5;
  FUN_005eb930();
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(*(int *)(piVar5[1] + 4) + 4 + (int)piVar5);
    uVar4 = InterlockedDecrement(piVar5 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f130();
  }
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[0x1a] = 1;
  puVar1[0x1b] = 1;
  puVar1[0x1c] = 0;
  puVar1[0x1d] = 0;
  local_8 = (undefined4)(longlong)ROUND(*param_3);
  *(undefined4 *)puVar1[2] = local_8;
  local_8 = (undefined4)(longlong)ROUND(param_3[1]);
  *(undefined4 *)(puVar1[2] + 4) = local_8;
  local_8 = (undefined4)(longlong)ROUND(*param_4 - *param_3);
  *(undefined4 *)(puVar1[2] + 8) = local_8;
  param_1 = (undefined4 *)CONCAT22(param_1._2_2_,in_FPUControlWord);
  param_2 = (int *)(in_FPUControlWord | 0xc00);
  local_8 = (undefined4)(longlong)ROUND(param_4[1] - param_3[1]);
  *(undefined4 *)(puVar1[2] + 0xc) = local_8;
  *(undefined4 *)(puVar1[2] + 0x10) = 0;
  *(undefined4 *)(puVar1[2] + 0x14) = 0x3f800000;
  *(undefined4 *)(puVar1[2] + 0x2c) = 0;
  puVar1[3] = param_5;
  *(undefined1 *)((int)puVar1 + 0x13) = 0;
  *(undefined1 *)((int)puVar1 + 0x12) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  iVar3 = *param_7;
  if (iVar3 == 0) {
    piVar5 = (int *)(**(code **)(*(int *)puVar1[6] + 0x4c))();
    iVar3 = *piVar5;
    if (iVar3 == puVar1[5]) goto LAB_00604d52;
    if (iVar3 != 0) goto LAB_00604d04;
  }
  else {
    piVar5 = param_7;
    if (iVar3 == puVar1[5]) goto LAB_00604d52;
LAB_00604d04:
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
  }
  iVar3 = puVar1[5];
  puVar1[5] = *piVar5;
  if (iVar3 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    uVar4 = InterlockedDecrement(piVar5 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
LAB_00604d52:
  if (*param_6 != 0) {
    FUN_005eeb30();
  }
  return puVar1;
}

