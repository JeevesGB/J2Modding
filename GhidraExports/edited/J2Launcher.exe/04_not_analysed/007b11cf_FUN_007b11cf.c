// FUN_007b11cf at 007b11cf

undefined4 FUN_007b11cf(void *param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_468 [1064];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  _memset(param_1,0,param_2);
  piVar1 = (int *)FUN_007b116e();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    local_1c = (**(code **)(*piVar1 + 0x10))(piVar1);
    local_8 = 0;
    if (local_1c != 0) {
      local_18 = -4 - (int)param_1;
      local_14 = 4 - (int)param_1;
      local_c = 8 - (int)param_1;
      local_10 = 8;
      puVar3 = (undefined4 *)((int)param_1 + 8);
      do {
        (**(code **)(*piVar1 + 0x14))(piVar1,local_8,0,local_468);
        if ((uint)(local_18 + (int)puVar3) <= param_2) {
          puVar3[-2] = local_40;
        }
        if (local_10 <= param_2) {
          puVar3[-1] = local_3c;
        }
        if ((uint)(local_14 + (int)puVar3) <= param_2) {
          *puVar3 = local_38;
        }
        if ((uint)(local_c + (int)puVar3) <= param_2) {
          puVar3[1] = local_34;
        }
        local_8 = local_8 + 1;
        local_10 = local_10 + 0x10;
        puVar3 = puVar3 + 4;
      } while (local_8 < local_1c);
    }
    (**(code **)(*piVar1 + 8))(piVar1);
    thunk_FUN_004e284b(local_1c);
    uVar2 = 1;
  }
  return uVar2;
}

