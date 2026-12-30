// FUN_008422ef at 008422ef

void __fastcall FUN_008422ef(undefined4 *param_1)

{
  undefined1 local_8 [8];
  
  *param_1 = RefCounted<class_TestLogonProvider>::vftable;
  param_1[0x10] = CriticalSection::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  FUN_008640be(local_8,param_1 + 0xd,*(undefined4 *)param_1[0xe],param_1 + 0xd,
               (undefined4 *)param_1[0xe]);
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(param_1[0xe]);
}

