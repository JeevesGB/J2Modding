// FUN_0085d959 at 0085d959

int __fastcall FUN_0085d959(int *param_1)

{
  int *piVar1;
  DWORD DVar2;
  int iVar3;
  
  DVar2 = GetTickCount();
  if (DVar2 - param_1[0x31] < 1000) {
    return 0;
  }
  param_1[0x31] = DVar2;
  iVar3 = (**(code **)(*(int *)(DAT_00a63f48 + 8) + 8))(param_1[0x17],param_1 + 0xd);
  if (iVar3 < 0) {
    return 0;
  }
  param_1[0x18] = 1;
  FUN_0085d3e6();
  (**(code **)*param_1)(&DAT_004365b0);
  iVar3 = (**(code **)(*(int *)param_1[0xe] + 8))(param_1 + 0x24,param_1 + 1,FUN_0085d496);
  if (iVar3 < 0) {
    (**(code **)(*param_1 + 4))(&DAT_004365b0);
    param_1[0x18] = 0;
    piVar1 = (int *)param_1[0xe];
    param_1[0xe] = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0xf);
    }
    return iVar3;
  }
  return 0;
}

