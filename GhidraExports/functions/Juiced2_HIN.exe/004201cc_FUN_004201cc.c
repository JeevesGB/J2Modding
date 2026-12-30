// FUN_004201cc at 004201cc

void FUN_004201cc(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar4 = 0;
  param_1[0x13] = 0;
  DAT_00768d98 = 1;
  FUN_004fd00e();
  puVar1 = (undefined4 *)param_1[10];
  if (puVar1 != (undefined4 *)0x0) {
    pvVar3 = extraout_ECX;
    for (puVar5 = (undefined4 *)*puVar1; puVar5 != (undefined4 *)puVar1[1]; puVar5 = puVar5 + 1) {
      FUN_00419f5f(pvVar3,(int *)*puVar5);
      pvVar3 = extraout_ECX_00;
    }
    puVar1[6] = 0;
  }
  if ((DAT_007a0ad4 != 0) && (*(int *)(DAT_007a08e8 + 0x78) != 0)) {
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x28) + 0x3c))();
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x2c) + 0x20))(0x3f800000);
  }
  iVar2 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x6c) != 0) {
    *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x6c) + 0x24) = 0;
  }
  if (*(int *)(iVar2 + 0x41c) != 0xb) {
    FUN_004f7912(DAT_007992b4,DAT_007992a4 + 8,0);
    FUN_004f6fa0();
    iVar2 = FUN_00426119();
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    FUN_00428a3f();
    FUN_0041d800();
    iVar2 = extraout_ECX_01;
  }
  iVar6 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      FUN_004f1a45(*(int *)(*(int *)(iVar4 + 0x18 + DAT_007992a4) + 8) * 0x78 + 4 + DAT_007992b8,
                   (undefined1 *)0x1d,0,DAT_0078f290);
      FUN_004f1cb2();
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0x80;
      iVar2 = extraout_ECX_02;
    } while (iVar6 < *(int *)(DAT_007992a4 + 4));
  }
  FUN_0041f431(iVar2);
  pvVar3 = extraout_ECX_03;
  if ((param_1[0x16] != 0) && (*(int *)(param_1[0x16] + 0x1c) != 0)) {
    FUN_0052388f((int)extraout_ECX_03);
    pvVar3 = extraout_ECX_04;
  }
  if (param_1[0x17] != 0) {
    FUN_00498117(pvVar3);
  }
  iVar4 = (**(code **)*param_1)();
  if (iVar4 != 0) {
    (**(code **)*param_1)();
    FUN_0041d7c4();
  }
  return;
}

