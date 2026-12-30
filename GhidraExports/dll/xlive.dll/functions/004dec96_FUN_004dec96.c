// FUN_004dec96 at 004dec96

void __fastcall FUN_004dec96(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_c;
  undefined4 *local_8;
  
  param_1[5] = 16000;
  local_c = param_1;
  local_8 = param_1;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x44))((int *)*param_1,16000);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,0,0,&local_c,&local_8,0,0,2);
    if (iVar1 == 0) {
      memset(local_c,0,(size_t)local_8);
      iVar1 = (**(code **)(*(int *)*param_1 + 0x4c))((int *)*param_1,local_c,local_8,0,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)*param_1 + 0x34))((int *)*param_1,0);
        if (iVar1 == 0) {
          (**(code **)(*(int *)*param_1 + 0x30))((int *)*param_1,0,0,1);
          param_1[2] = 1;
          param_1[4] = 0;
          param_1[6] = 0;
          param_1[7] = 0;
          param_1[8] = 0x1180;
          param_1[9] = 0x780;
          param_1[10] = 0;
        }
      }
    }
  }
  return;
}

