// FUN_0084dbd0 at 0084dbd0

undefined4 * __thiscall FUN_0084dbd0(undefined4 *param_1,byte param_2)

{
  *param_1 = Ref<class_CompressedReceiver,class_IByteReceiver>::vftable;
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0x10) + 4))(param_1 + 2);
  }
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

