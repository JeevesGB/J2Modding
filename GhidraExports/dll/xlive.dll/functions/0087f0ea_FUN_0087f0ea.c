// FUN_0087f0ea at 0087f0ea

void __thiscall FUN_0087f0ea(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00a7900c;
  iVar1 = *param_2;
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 == 0x5802) {
    iVar2 = iVar2 + 0x168;
  }
  else {
    if (iVar1 != 0x5803) goto LAB_0087f122;
    iVar2 = iVar2 + 0x19c;
  }
  *(int *)(param_1 + 0xe8) = iVar2;
LAB_0087f122:
  FUN_0087e7b5();
  FUN_0088be0b(*(undefined4 *)(param_1 + -4),param_2 + 1);
  return;
}

