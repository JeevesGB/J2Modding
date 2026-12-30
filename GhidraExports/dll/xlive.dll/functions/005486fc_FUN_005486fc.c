// FUN_005486fc at 005486fc

void FUN_005486fc(short param_1,undefined4 *param_2,short param_3,undefined2 *param_4)

{
  int iVar1;
  undefined1 local_2c [10];
  undefined4 local_22;
  undefined2 uStack_1e;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((5 < param_3) && (param_1 == 1)) && (iVar1 = FUN_004d3bb7(local_2c), -1 < iVar1)) {
    *param_2 = local_22;
    *(undefined2 *)(param_2 + 1) = uStack_1e;
    *param_4 = 6;
  }
  FUN_0045228a();
  return;
}

