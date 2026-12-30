// FUN_004a3999 at 004a3999

undefined4 FUN_004a3999(undefined4 *param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  uStack_1c = 4;
  uStack_24 = 0x4a39b2;
  (**(code **)(*(int *)*param_1 + 0x14))();
  uStack_24 = 4;
  iStack_28 = in_EAX + 8;
  puStack_2c = (undefined4 *)0x4a39bf;
  (**(code **)(*(int *)*param_1 + 0x14))();
  puStack_2c = (undefined4 *)0x4;
  (**(code **)(*(int *)*param_1 + 0x14))(in_EAX + 0xc);
  (**(code **)(*(int *)*param_1 + 0x14))(in_EAX + 0x10,0x40);
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puStack_2c = (undefined4 *)0x0;
  }
  else {
    puStack_2c = FUN_0046a417(puVar2);
  }
  FUN_0046b8e6(puStack_2c,param_1);
  FUN_0049da8b(puStack_2c,1);
  piVar1 = FUN_00571db0();
  piVar4 = (int *)0x0;
  puVar2 = (undefined4 *)FUN_0056e300(0x400,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = FUN_004f3744(this,puVar2);
  }
  FUN_004f3b46(param_1,piVar4);
  FUN_0049daed(piVar4,1,1);
  iVar3 = (**(code **)(*(int *)*param_1 + 0x40))();
  if (iVar3 == 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(&puStack_2c,4);
  }
  return 1;
}

