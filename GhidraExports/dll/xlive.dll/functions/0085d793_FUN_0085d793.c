// FUN_0085d793 at 0085d793

void __fastcall FUN_0085d793(undefined4 *param_1)

{
  *param_1 = DataLogger::vftable;
  CloseHandle((HANDLE)param_1[0x54]);
  param_1[0x4c] = CriticalSection::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4d));
  param_1[2] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(param_1 + 4);
  }
  return;
}

