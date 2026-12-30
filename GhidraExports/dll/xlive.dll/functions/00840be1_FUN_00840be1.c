// FUN_00840be1 at 00840be1

void __fastcall FUN_00840be1(undefined4 *param_1)

{
  *param_1 = Ref<class_TSServiceMgr,class_TSServiceMgr>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

