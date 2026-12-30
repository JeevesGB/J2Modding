// FUN_00af2434 at 00af2434

bool __thiscall
FUN_00af2434(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_18[1] = 0;
  local_18[0] = param_3 << 0xb;
  local_18[2] = param_4;
  local_c = param_2;
  uVar1 = FUN_00af13aa(*(undefined4 *)(param_1 + 0x30));
  iVar2 = FUN_00614438(uVar1,0x2403e,local_18,0x10,param_5,param_6,&local_8,0);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 2;
    uVar1 = thunk_FUN_006d4cd5();
    *(undefined4 *)(param_1 + 8) = uVar1;
    _strncpy((char *)(param_1 + 0xc),(char *)&PTR_LAB_0041a880,0x20);
  }
  return iVar2 == 0;
}

