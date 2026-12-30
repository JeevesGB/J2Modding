// FUN_00864356 at 00864356

undefined4 * __fastcall FUN_00864356(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d49b8;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = BaseLspProvider::vftable;
  param_1[1] = BaseLspProvider::vftable;
  param_1[2] = CriticalSection::vftable;
  param_1[9] = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 3),200);
  param_1[10] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  local_4 = 1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  iVar2 = FUN_00864626(uVar1);
  param_1[0x18] = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(undefined4 *)(param_1[0x18] + 4) = param_1[0x18];
  *(undefined4 *)param_1[0x18] = param_1[0x18];
  *(undefined4 *)(param_1[0x18] + 8) = param_1[0x18];
  param_1[0x19] = 0;
  ExceptionList = local_c;
  return param_1;
}

