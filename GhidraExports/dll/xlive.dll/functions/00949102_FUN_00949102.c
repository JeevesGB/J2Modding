// FUN_00949102 at 00949102

undefined4 FUN_00949102(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  while( true ) {
    if (iVar1 == 0) {
      return DAT_00ab7b68;
    }
    if (*(int *)(iVar1 + 0x120) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x28);
  }
  return *(undefined4 *)(iVar1 + 0x120);
}

