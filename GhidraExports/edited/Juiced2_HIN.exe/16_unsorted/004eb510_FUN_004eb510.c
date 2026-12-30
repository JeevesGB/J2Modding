// FUN_004eb510 at 004eb510

undefined4 FUN_004eb510(void *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
  if (*(int *)((int)param_1 + 0x10c) == 0) {
    *(undefined4 *)(*(int *)((int)param_1 + 0x128) + 0x4c + *(int *)((int)param_1 + 0x104) * 4) = 0;
  }
  else {
    *(undefined4 *)(*(int *)((int)param_1 + 0x128) + 0x25ac) = 0;
  }
  FUN_005520a0(0,0);
  uVar1 = *(undefined4 *)((int)param_1 + 0x100);
  uVar2 = *(undefined4 *)((int)param_1 + 0x104);
  FUN_004eb0a4(param_1,param_2);
  FUN_004eb801(param_2);
  FUN_004eb753(param_2);
  FUN_0050b2bb(1);
  *(undefined4 *)((int)param_1 + 0x100) = uVar1;
  *(undefined4 *)((int)param_1 + 0x104) = uVar2;
  return 1;
}

