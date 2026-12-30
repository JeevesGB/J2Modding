// FUN_00850dcc at 00850dcc

void __fastcall FUN_00850dcc(undefined4 *param_1)

{
  *param_1 = Ref<class_IDataFileProvider,class_IDataFileProvider>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

