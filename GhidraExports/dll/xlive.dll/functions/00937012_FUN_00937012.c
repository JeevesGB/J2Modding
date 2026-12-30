// FUN_00937012 at 00937012

undefined4 FUN_00937012(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    FUN_00936ed6(param_2);
    puVar2 = local_18;
    uVar1 = FUN_0093eb98(param_1);
    uVar1 = FUN_009424db(uVar1,puVar2);
  }
  return uVar1;
}

