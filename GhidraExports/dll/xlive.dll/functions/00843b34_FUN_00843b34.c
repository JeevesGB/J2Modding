// FUN_00843b34 at 00843b34

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00843b34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined **local_419c;
  undefined4 local_4198;
  undefined4 local_4194;
  undefined4 local_4190;
  undefined4 local_418c;
  undefined4 local_4188;
  undefined4 local_4184;
  undefined4 local_4018;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d2227;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_419c;
  ExceptionList = &local_c;
  local_4018 = 0;
  local_4190 = 0;
  local_418c = 0;
  local_4188 = 0;
  local_4184 = 0;
  local_4198 = 0;
  local_4194 = 0;
  local_419c = BinaryWriter::vftable;
  local_4 = 0;
  FUN_00843948(param_1,param_2,param_3);
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

