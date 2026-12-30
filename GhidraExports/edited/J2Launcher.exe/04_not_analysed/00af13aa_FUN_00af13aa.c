// FUN_00af13aa at 00af13aa

undefined4 __thiscall FUN_00af13aa(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char local_14 [16];
  
  FUN_00af0aef(param_2);
  pcVar1 = (char *)(param_1 + param_2 * 8);
  if (*(int *)(pcVar1 + 4) == 0) {
    _sprintf(local_14,(char *)&PTR_DAT_0041a6bc,(int)*pcVar1);
    iVar2 = thunk_FUN_0060aca9(local_14,0xc0000000,3,0,3,0,0);
    if (iVar2 == -1) {
      iVar2 = thunk_FUN_0060aca9(local_14,0x80000000,3,0,3,0,0);
      if (iVar2 == -1) {
        iVar2 = 0;
      }
    }
    *(int *)(pcVar1 + 4) = iVar2;
  }
  return *(undefined4 *)(pcVar1 + 4);
}

