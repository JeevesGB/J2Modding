// FUN_00987180 at 00987180

undefined4 __thiscall FUN_00987180(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  LONG LVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_008c9297(0x17);
  FUN_0044fc25();
  if (param_4 != '\0') {
    FUN_00986a59();
  }
  LVar1 = InterlockedCompareExchange((LONG *)(param_1 + 0x10),1,0);
  if (LVar1 == 0) {
    iVar2 = thunk_FUN_005453b2();
    if (iVar2 == 0) {
      local_8 = FUN_0098c2ea(param_2,param_3);
    }
    *(LONG *)(param_1 + 0x10) = 0;
  }
  FUN_008c9297(0x17);
  FUN_0044fc25();
  return local_8;
}

