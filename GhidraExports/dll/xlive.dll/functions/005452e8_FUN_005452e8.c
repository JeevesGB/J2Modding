// FUN_005452e8 at 005452e8

void FUN_005452e8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005452c8();
  *(undefined4 *)(param_2 + 0x10) = 0x10;
  FUN_0054441f(param_2,&DAT_00404550,5,0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f7a0);
  *(int *)(param_1 + 0x2c) = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f7a0);
  if (((*(uint *)(param_1 + 8) & 0x8000) != 0) &&
     (((*(int *)(param_1 + 0x10) == 1 || (*(int *)(param_1 + 0x10) == 8)) ||
      (*(int *)(param_1 + 0x10) == 2)))) {
    FUN_0054441f(param_2,&DAT_004043f0,0x10,0);
  }
  *(int *)(iVar1 + 0xc) = param_2;
  uVar2 = (**(code **)(param_2 + 0x30))(*(undefined4 *)(param_2 + 0x34));
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  FUN_0054441f(param_2,&DAT_004045a0,0xe,0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f7a0);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f7a0);
  *(int *)(iVar1 + 0xc) = param_1;
  return;
}

