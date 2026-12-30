// FUN_0098bd28 at 0098bd28

void __thiscall FUN_0098bd28(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *local_478;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_448;
  undefined4 local_444;
  undefined8 local_440;
  undefined4 local_438;
  undefined4 local_434;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0099d1cb();
  FUN_0099d1e9();
  iVar1 = FUN_0099de1a(param_2);
  if (-1 < iVar1) {
    memset(&local_458,0,0x450);
    local_450 = *param_1;
    local_458 = 1;
    local_454 = 0xe;
    local_448 = 0;
    local_444 = 0;
    local_438 = (**(code **)(*local_478 + 0x18))();
    local_440 = FUN_0098bcc8(param_3);
    iVar1 = FUN_0055ba72(&local_458);
    if (iVar1 == 0) {
      FUN_0099d50f(local_434);
      FUN_0055ba82(&local_458,0);
    }
  }
  FUN_0099d22f();
  FUN_0099d224();
  FUN_0099d4f9();
  FUN_0045228a();
  return;
}

