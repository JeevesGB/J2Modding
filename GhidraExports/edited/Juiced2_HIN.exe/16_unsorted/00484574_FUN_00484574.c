// FUN_00484574 at 00484574

void __fastcall FUN_00484574(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[0x74] = 1;
  (**(code **)(*param_1 + 0x10))(0x3f800000);
  for (puVar1 = (undefined4 *)param_1[0x75]; puVar1 != (undefined4 *)param_1[0x76];
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x7c))(0x43480000);
    (**(code **)(*(int *)*puVar1 + 0x78))(0xb);
  }
  iVar2 = 0;
  do {
    if (param_1[iVar2 + 0x44] != 0) {
      (**(code **)(*(int *)param_1[iVar2 + 0x44] + 0x10))();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  (**(code **)(*param_1 + 0x2c))(0x3fc00000);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 0x40))(param_1[0x7e]);
  }
  if (*(int *)(param_1[1] + 0x298) != 0) {
    (**(code **)(**(int **)(param_1[1] + 0x298) + 0x7c))(0x43480000);
  }
  param_1[100] = DAT_0078f290;
  return;
}

