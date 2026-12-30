// FUN_0084bbcf at 0084bbcf

void __fastcall FUN_0084bbcf(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d2ba9;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 1;
  *(undefined ***)(param_1 + 0x1c0) =
       Ref<class_TransactedServiceMgr,class_TransactedServiceMgr>::vftable;
  if (*(int **)(param_1 + 0x1c4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c4) + 4))(param_1 + 0x1c8,uVar1);
  }
  *(undefined ***)(param_1 + 0x180) = CriticalSection::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x184));
  local_4 = 0xffffffff;
  FUN_0084b89f();
  ExceptionList = local_c;
  return;
}

