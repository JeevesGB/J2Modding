// FUN_00af1de1 at 00af1de1

undefined4 __thiscall FUN_00af1de1(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = (undefined4)((ulonglong)param_2 * 0x800 >> 0x20);
  iVar1 = FUN_00af13aa(*(undefined4 *)(param_1 + 0x30));
  if ((iVar1 != 0) && (0x7ff < param_4)) {
    local_24 = 0;
    local_20 = 0;
    local_14 = 0;
    local_18 = local_c;
    local_1c = (int)((ulonglong)param_2 * 0x800);
    iVar1 = FUN_00608756(iVar1,param_3,0x800,&local_8,&local_24);
    if ((iVar1 != 0) && (0x7ff < local_8)) {
      return 0;
    }
    *(undefined4 *)(param_1 + 4) = 2;
    uVar2 = thunk_FUN_006d4cd5();
    *(undefined4 *)(param_1 + 8) = uVar2;
    _strncpy((char *)(param_1 + 0xc),(char *)&PTR_DAT_0041a8d4,0x20);
  }
  return 1;
}

