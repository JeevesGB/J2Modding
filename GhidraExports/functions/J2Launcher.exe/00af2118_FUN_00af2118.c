// FUN_00af2118 at 00af2118

undefined4 __thiscall FUN_00af2118(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_32c [9];
  undefined1 local_323;
  undefined1 local_322;
  undefined1 local_321;
  int local_8;
  
  iVar1 = FUN_00af0547(param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    _memset(local_32c,0,0x324);
    param_3 = 0;
    local_8 = FUN_00af13aa(*(undefined4 *)(param_1 + 0x30));
    if ((local_8 != 0) && (param_2 != (uint *)0x0)) {
      *param_2 = 0;
      _memset(local_32c,0,0x324);
      iVar1 = FUN_00614438(local_8,0x24038,0,0,local_32c,0x324,&param_3,0);
      if (iVar1 != 0) {
        *param_2 = (uint)CONCAT21(CONCAT11(local_323,local_322),local_321);
        return 0;
      }
      *(undefined4 *)(param_1 + 4) = 2;
      uVar2 = thunk_FUN_006d4cd5();
      *(undefined4 *)(param_1 + 8) = uVar2;
      _strncpy((char *)(param_1 + 0xc),(char *)&PTR_LAB_0041a880,0x20);
    }
    uVar2 = 1;
  }
  return uVar2;
}

