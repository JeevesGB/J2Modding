// FUN_00923c31 at 00923c31

int __thiscall FUN_00923c31(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_38 = param_2;
  local_34 = param_3;
  local_30 = 1;
  local_2c = 1;
  local_24 = 1;
  *param_4 = 0;
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  local_28 = 0x1c;
  local_20 = 0;
  local_1c = 0;
  local_18 = 8;
  local_14 = 0;
  local_10 = 0;
  param_2 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x14))
                      (*(int **)(param_1 + 0x14c),&local_38,0,&local_8);
  if (-1 < param_2) {
    local_1c = 3;
    local_14 = 0x10000;
    local_18 = 0;
    param_2 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x14))
                        (*(int **)(param_1 + 0x14c),&local_38,0,&local_c);
    if (-1 < param_2) {
      iVar1 = FUN_00936e15(0x24);
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_00922944();
      }
      if (piVar2 == (int *)0x0) {
        param_2 = -0x7ff8fff2;
      }
      else {
        param_2 = FUN_009229dc(*(undefined4 *)(param_1 + 0x14c),local_8,local_c);
        if (-1 < param_2) {
          *param_4 = piVar2;
          piVar2 = (int *)0x0;
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  local_8 = (int *)0x0;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return param_2;
}

