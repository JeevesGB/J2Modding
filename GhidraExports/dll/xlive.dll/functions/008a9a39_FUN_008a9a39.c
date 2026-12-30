// FUN_008a9a39 at 008a9a39

void FUN_008a9a39(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_008ab01b(param_1,param_2,param_3,param_4,2);
  if (iVar1 != 0) {
    DVar2 = GetTickCount();
    *(DWORD *)(iVar1 + 0x14) = DVar2;
  }
  FUN_0045228a();
  return;
}

