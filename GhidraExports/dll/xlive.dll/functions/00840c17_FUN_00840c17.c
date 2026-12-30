// FUN_00840c17 at 00840c17

void __fastcall FUN_00840c17(undefined4 *param_1)

{
  *param_1 = Ref<class_LspV2Provider,class_ILspProvider>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

