// FUN_00849840 at 00849840

int FUN_00849840(void)

{
  int iVar1;
  int iVar2;
  void *unaff_ESI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d29ef;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_008452f6("c_szTopologyLocateItemMessageContext",DAT_00a647e0 ^ (uint)&stack0xffffffec)
  ;
  if (iVar1 == 0) {
    iVar2 = FUN_00862cee(0x27e4);
    puStack_8 = (undefined1 *)0x0;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_00849734();
    }
    puStack_8 = (undefined1 *)0xffffffff;
    FUN_008452eb("c_szTopologyLocateItemMessageContext",iVar1);
  }
  ExceptionList = unaff_ESI;
  return iVar1;
}

