// FUN_00aef6c9 at 00aef6c9

int FUN_00aef6c9(char param_1)

{
  int iVar1;
  char local_14 [16];
  
  _sprintf(local_14,(char *)&PTR_DAT_0041a6bc,(int)param_1);
  iVar1 = thunk_FUN_0060aca9(local_14,0xc0000000,3,0,3,0,0);
  if (iVar1 == -1) {
    iVar1 = thunk_FUN_0060aca9(local_14,0x80000000,3,0,3,0,0);
    if (iVar1 == -1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

