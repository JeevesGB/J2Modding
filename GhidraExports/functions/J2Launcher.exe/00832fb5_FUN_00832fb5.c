// FUN_00832fb5 at 00832fb5

undefined4 FUN_00832fb5(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  
  if (param_3 != param_2) {
    for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_2 = *param_3;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    }
    for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
      *(undefined1 *)param_2 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
  }
  return 1;
}

