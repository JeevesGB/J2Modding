// FUN_00781d7d at 00781d7d

undefined4 FUN_00781d7d(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)*param_2;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00777e0b(puVar1[2],*puVar1);
    FUN_00777921(s_keyid_00c7fd90,uVar2,&param_3);
    FUN_0076374b(uVar2);
  }
  if (param_2[1] != 0) {
    param_3 = FUN_00782697(0,param_2[1],param_3);
  }
  if (param_2[2] != 0) {
    uVar2 = FUN_00777e0b(((undefined4 *)param_2[2])[2],*(undefined4 *)param_2[2]);
    FUN_00777921(s_serial_00c7ede4,uVar2,&param_3);
    FUN_0076374b(uVar2);
  }
  return param_3;
}

