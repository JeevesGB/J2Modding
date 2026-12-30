// FUN_0084ecd5 at 0084ecd5

int __fastcall FUN_0084ecd5(void *param_1)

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
                    ("BroadcastDownMessage",DAT_00a647e0 ^ (uint)&stack0xffffffec);
  if (iVar1 == 0) {
    iVar2 = FUN_00862cee(0x27e4);
    puStack_8 = (undefined1 *)0x0;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_00849734();
    }
    puStack_8 = (undefined1 *)0xffffffff;
    (**(code **)(*DAT_00a63f48 + 100))("BroadcastDownMessage",iVar1);
  }
  ExceptionList = param_1;
  return iVar1;
}

