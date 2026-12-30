// FUN_00864a38 at 00864a38

undefined4 * __fastcall FUN_00864a38(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = LogonProvider::vftable;
  param_1[1] = LogonProvider::vftable;
  iVar1 = FUN_00864626();
  param_1[0xe] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  *(undefined4 *)param_1[0xe] = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  param_1[0xf] = 0;
  param_1[0x10] = CriticalSection::vftable;
  param_1[0x17] = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x11),200);
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x19] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  param_1[0x23] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return param_1;
}

