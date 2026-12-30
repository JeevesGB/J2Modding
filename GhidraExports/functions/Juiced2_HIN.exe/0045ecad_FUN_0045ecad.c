// FUN_0045ecad at 0045ecad

void FUN_0045ecad(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = FUN_00571db0();
  puVar3 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = FUN_0046a417(puVar2);
  }
  FUN_0046b3cd(1);
  (**(code **)(*(int *)*param_1 + 0x20))(&param_2,4);
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      FUN_0046b632(puVar3,param_1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  (**(code **)(*(int *)*param_1 + 0x20))(&stack0xffffffec,4);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0041bca0();
  }
  return;
}

