// FUN_0084d2ea at 0084d2ea

int __fastcall FUN_0084d2ea(void *param_1)

{
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d2e9a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = (**(code **)(*DAT_00a63f48 + 0x60))
                    ("c_szWebRefreshCache",DAT_00a647e0 ^ (uint)&stack0xffffffec);
  if (iVar1 == 0) {
    iVar2 = FUN_00862cee(0x14);
    puStack_8 = (undefined1 *)0x0;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_0084d28a();
    }
    puStack_8 = (undefined1 *)0xffffffff;
    (**(code **)(*DAT_00a63f48 + 100))("c_szWebRefreshCache",iVar1);
  }
  ExceptionList = param_1;
  return iVar1;
}

