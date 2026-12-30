// FUN_004dede8 at 004dede8

void __fastcall FUN_004dede8(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  size_t local_8;
  
  local_c = (void *)0x0;
  local_14 = 0;
  local_8 = 0;
  local_10 = 0;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x2c))
                    ((int *)*param_1,0,0,&local_c,&local_8,&local_14,&local_10,2);
  if (iVar1 == 0) {
    memset(local_c,0,local_8);
    (**(code **)(*(int *)*param_1 + 0x4c))((int *)*param_1,local_c,local_8,local_14,local_10);
  }
  return;
}

