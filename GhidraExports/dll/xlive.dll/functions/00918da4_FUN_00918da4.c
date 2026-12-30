// FUN_00918da4 at 00918da4

void __thiscall FUN_00918da4(int *param_1,int *param_2)

{
  int iVar1;
  
  FUN_00918c13(param_2);
  iVar1 = *param_1;
  param_2[0xd] = 0;
  param_2[0xc] = iVar1;
  param_2[0xe] = param_2[0x10];
  param_2[0xf] = param_2[0x11];
  (**(code **)(*param_2 + 0x24))();
  if (param_1[2] < param_2[0xf] - param_1[3]) {
    param_1[2] = param_2[0xf];
    param_1[3] = param_2[0x14];
    param_1[4] = (int)param_2;
  }
  *param_1 = *param_1 + param_2[0xe];
  FUN_00918d03(param_2);
  return;
}

