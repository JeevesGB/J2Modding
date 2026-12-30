// FUN_00848eef at 00848eef

undefined4 * __thiscall FUN_00848eef(undefined4 *param_1,int param_2)

{
  *param_1 = Ref<class_TopologyLocateItemMessage,class_ITask>::vftable;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_2 != 0) {
    (*(code *)**(undefined4 **)(param_2 + 0xc))(param_1 + 2);
  }
  return param_1;
}

