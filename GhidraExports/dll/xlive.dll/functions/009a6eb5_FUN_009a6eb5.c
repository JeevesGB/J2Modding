// FUN_009a6eb5 at 009a6eb5

undefined4 FUN_009a6eb5(undefined8 *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 local_c;
  
  puVar1 = param_1;
  if ((param_3 == 0) && (param_2 < 2)) {
    if (param_2 == 1) {
      local_c = FUN_009a6d20(param_1,param_1,param_4,param_5);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = 0;
    if (param_5 != 0) {
      param_4 = param_4 - (int)param_1;
      param_1 = (undefined8 *)param_5;
      do {
        uVar2 = FUN_009a6c4d(*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4),param_2,param_3,
                             *(undefined4 *)(param_4 + (int)puVar1),
                             *(undefined4 *)(param_4 + 4 + (int)puVar1));
        *puVar1 = uVar2;
        puVar1 = puVar1 + 1;
        param_1 = (undefined8 *)((int)param_1 + -1);
      } while (param_1 != (undefined8 *)0x0);
    }
  }
  return local_c;
}

