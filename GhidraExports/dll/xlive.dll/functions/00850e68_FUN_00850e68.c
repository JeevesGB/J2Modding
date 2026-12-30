// FUN_00850e68 at 00850e68

undefined4 * __thiscall FUN_00850e68(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  *param_1 = *param_2;
  param_1[1] = Ref<class_TSConnection,class_IByteSource>::vftable;
  param_1[2] = *(undefined4 *)(param_3 + 4);
  *(undefined1 *)(param_1 + 3) = 0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(param_1 + 3);
  }
  return param_1;
}

