// FUN_00938621 at 00938621

undefined4 FUN_00938621(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (((byte)param_1 < 4) || ((byte)param_1 == 0xff)) {
    puVar2 = (undefined4 *)FUN_009384f5(param_1);
    uVar1 = *puVar2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

