// FUN_0084ba86 at 0084ba86

void __fastcall FUN_0084ba86(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d2b78;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)(param_1 + 0x1c) = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))(param_1 + 0x24,uVar1);
  }
  local_4 = 0xffffffff;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_c;
  return;
}

