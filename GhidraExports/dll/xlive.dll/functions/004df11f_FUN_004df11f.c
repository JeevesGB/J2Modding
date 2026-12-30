// FUN_004df11f at 004df11f

int __thiscall FUN_004df11f(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_14;
  void *local_10;
  undefined4 *local_c;
  size_t local_8;
  
  iVar1 = FUN_004df04d(0xb);
  if (iVar1 == 0) {
    local_14 = 0;
    local_8 = 0;
    local_c = (undefined4 *)0x0;
    local_10 = (void *)0x0;
    iVar1 = (**(code **)(*(int *)*param_1 + 0x2c))
                      ((int *)*param_1,param_1[1],0x1b80,&local_c,&local_14,&local_10,&local_8,0);
    FUN_004dedd1();
    if (iVar1 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 4);
      puVar3 = local_c;
      for (iVar1 = 0xa0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      if (param_3 != 0) {
        if (local_14 - 0x280U != 0) {
          memset(local_c + 0xa0,0,local_14 - 0x280U);
        }
        if (local_8 != 0) {
          memset(local_10,0,local_8);
        }
      }
      iVar1 = (**(code **)(*(int *)*param_1 + 0x4c))
                        ((int *)*param_1,local_c,local_14,local_10,local_8);
    }
  }
  return iVar1;
}

