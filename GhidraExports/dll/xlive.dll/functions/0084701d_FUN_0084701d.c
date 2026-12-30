// FUN_0084701d at 0084701d

void __fastcall FUN_0084701d(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_009d25a9;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = SizedBufferPool::vftable;
  local_4 = 1;
  FUN_00846d43(uVar1);
  local_4 = local_4 & 0xffffff00;
  FUN_00845e05();
  param_1[1] = CriticalSection::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  ExceptionList = local_c;
  return;
}

