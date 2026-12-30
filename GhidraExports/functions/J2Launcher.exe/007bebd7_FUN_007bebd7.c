// FUN_007bebd7 at 007bebd7

int FUN_007bebd7(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x30))(param_1,0x1160,0x1161,0xe,0x1e,&param_1);
  if (param_1 != 0) {
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else {
      FUN_007c277f(iVar1,2,0x32);
      FUN_00762a94(0x14,0x91,0x9f,s___ssl_s3_clnt_c_00c8ac3c,0x649);
      iVar2 = -1;
    }
  }
  return iVar2;
}

