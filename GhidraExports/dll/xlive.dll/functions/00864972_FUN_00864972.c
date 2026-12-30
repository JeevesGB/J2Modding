// FUN_00864972 at 00864972

void __fastcall FUN_00864972(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d4a46;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  *param_1 = LogonProvider::vftable;
  param_1[1] = LogonProvider::vftable;
  iVar1 = param_1[0x23];
  local_4 = 1;
  local_14[0] = param_1;
  if ((iVar1 != -1) && (iVar1 != 0)) {
    Ordinal_5251(iVar1);
  }
  param_1[0x19] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))(param_1 + 0x1b,uVar2);
  }
  param_1[0x10] = CriticalSection::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  local_4 = 0xffffffff;
  FUN_008640be(local_14,param_1 + 0xd,*(undefined4 *)param_1[0xe],param_1 + 0xd,
               (undefined4 *)param_1[0xe]);
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(param_1[0xe]);
}

