// FUN_00943fde at 00943fde

undefined4 FUN_00943fde(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  if (*param_3 == 4) {
    FUN_0093d51e(param_3[1]);
    puVar2 = local_18;
    uVar1 = FUN_0093eb98(param_2);
    uVar1 = FUN_009424db(uVar1,puVar2);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

