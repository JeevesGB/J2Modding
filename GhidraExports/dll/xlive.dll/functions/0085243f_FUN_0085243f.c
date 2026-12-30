// FUN_0085243f at 0085243f

undefined4 * __thiscall
FUN_0085243f(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 *param_5,undefined1 param_6)

{
  undefined4 *puVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(undefined2 *)(param_1 + 3) = *param_5;
  param_1[4] = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  puVar1 = *(undefined4 **)(param_5 + 4);
  param_1[5] = puVar1;
  *(undefined1 *)(param_1 + 6) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_1 + 6);
  }
  *(undefined1 *)(param_1 + 0xe) = param_6;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  return param_1;
}

