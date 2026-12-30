// FUN_00849f31 at 00849f31

void __fastcall FUN_00849f31(undefined4 *param_1)

{
  *param_1 = Ref<class_MessageWriteContext,class_MessageWriteContext>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

