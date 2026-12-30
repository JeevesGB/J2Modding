// FUN_00851043 at 00851043

undefined4 * __thiscall FUN_00851043(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = Ref<class_WebCacheProcessor,class_WebCacheProcessor>::vftable;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 2);
  }
  return param_1;
}

