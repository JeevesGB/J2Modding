// FUN_00af21f6 at 00af21f6

undefined4 __thiscall FUN_00af21f6(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  uVar1 = FUN_00af13aa(*(undefined4 *)(param_1 + 0x30));
  iVar2 = FUN_00614438(uVar1,0x2d4800,0,0,0,0,&local_8,0);
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 2;
    uVar1 = thunk_FUN_006d4cd5();
    *(undefined4 *)(param_1 + 8) = uVar1;
    _strncpy((char *)(param_1 + 0xc),(char *)&PTR_LAB_0041a880,0x20);
  }
  return 0;
}

