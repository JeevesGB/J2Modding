// FUN_00862297 at 00862297

void __fastcall FUN_00862297(undefined4 *param_1)

{
  *param_1 = ConnectionData::vftable;
  param_1[5] = Ref<class_TSConnection,class_IByteSource>::vftable;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return;
}

