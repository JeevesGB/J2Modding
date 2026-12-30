// FUN_00864d41 at 00864d41

undefined4 __thiscall FUN_00864d41(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x68);
  *(undefined4 **)(param_1 + 0x68) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x6c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x6c);
  }
  FUN_00864ad9();
  iVar2 = Ordinal_5270(1,0);
  *(int *)(param_1 + 0x8c) = iVar2;
  if ((iVar2 != -1) && (iVar2 != 0)) {
    return 0;
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x1c))(0x8054002b,"TSTransportClient::Initialize");
  return 0x8054002b;
}

