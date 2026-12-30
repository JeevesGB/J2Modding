// FUN_008af750 at 008af750

undefined4 __thiscall FUN_008af750(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_8 = 0;
  *param_3 = 1;
  if (*param_2 == 0xfff) {
    (**(code **)(*(int *)param_1[2] + 0x18))();
    iVar1 = (**(code **)(*(int *)param_1[2] + 0x20))(&local_8);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*param_1 + 0x20))();
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 0x28))();
        if (-1 < local_8) {
          (**(code **)(*param_1 + 0x1c))();
        }
        param_2 = (int *)local_8;
        FUN_0090f5b7(0x800000f);
        param_3 = (undefined4 *)0x0;
        local_c = &param_2;
        local_10 = 4;
        iVar1 = FUN_00938ce7(param_1[1],&param_3);
        if (-1 < iVar1) {
          FUN_009425b1(param_3,local_1c);
        }
      }
    }
  }
  return 0;
}

