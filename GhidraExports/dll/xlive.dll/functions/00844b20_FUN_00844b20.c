// FUN_00844b20 at 00844b20

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00844b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_41a0;
  undefined4 local_419c;
  undefined4 local_4198;
  undefined4 local_4194;
  undefined4 local_4190;
  undefined4 local_418c;
  undefined4 local_4188;
  undefined4 local_401c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d2325;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_41a0;
  ExceptionList = &local_c;
  local_401c = 0;
  local_4194 = 0;
  local_4190 = 0;
  local_418c = 0;
  local_4188 = 0;
  local_419c = 0;
  local_4198 = 0;
  local_41a0 = BinaryReader::vftable;
  local_4 = 0;
  FUN_008449b8(param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

