// FUN_004085d3 at 004085d3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004085d3(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_0056f0d0();
  }
  puVar1 = FUN_00403968();
  if ((puVar1 != (undefined4 *)0x0) && (puVar1[0xb] != 0)) {
    FUN_0052e530(0,0x41a00000,DAT_007967f8);
    if ((int *)puVar1[10] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[10] + 0x30))(0);
      (**(code **)(*(int *)puVar1[10] + 0x44))(0,_DAT_00778838);
      (**(code **)(*(int *)puVar1[10] + 0x44))(0xb,_DAT_00778844);
      (**(code **)(*(int *)puVar1[10] + 0x44))(0xc,_DAT_00778848);
      (**(code **)(*(int *)puVar1[10] + 0x44))(1,_DAT_0077883c);
      (**(code **)(*(int *)puVar1[10] + 0x44))(2,_DAT_00778840);
      (**(code **)(*(int *)puVar1[10] + 0x44))(0xd,_DAT_0077884c);
      (**(code **)(*(int *)puVar1[10] + 0x44))(0xe,_DAT_00778850);
      (**(code **)(*(int *)puVar1[10] + 0x44))(0xf,_DAT_00778854);
      (**(code **)(*(int *)puVar1[10] + 0x48))(0,DAT_0078f290);
      (**(code **)(*(int *)puVar1[10] + 0x48))(0xb,0x3f800000);
      (**(code **)(*(int *)puVar1[10] + 0x48))(0xc,0x3f800000);
      (**(code **)(*(int *)puVar1[10] + 0x48))(1,DAT_0078f290);
      (**(code **)(*(int *)puVar1[10] + 0x48))(2,DAT_0078f290);
      (**(code **)(*(int *)puVar1[10] + 0x48))(0xd,DAT_0078f290);
      (**(code **)(*(int *)puVar1[10] + 0x48))(0xe,0x3f800000);
      (**(code **)(*(int *)puVar1[10] + 0x48))(0xf,DAT_0078f290);
    }
    FUN_00403af6(puVar1);
  }
  *(undefined4 **)(param_1 + 0x78) = puVar1;
  return;
}

