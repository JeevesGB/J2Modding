// FUN_008621ea at 008621ea

void __fastcall FUN_008621ea(undefined4 *param_1)

{
  *param_1 = BasicLogger::vftable;
  param_1[1] = 4;
  param_1[2] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

