// FUN_0059b650 at 0059b650

undefined4 __fastcall FUN_0059b650(int *param_1)

{
  undefined4 uVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1[0x15] != 0) {
    (**(code **)(*(int *)param_1[0xe] + 8))(&DAT_00730a44);
    uVar1 = (**(code **)(*param_1 + 0x50))(&local_8);
    (**(code **)(*(int *)param_1[0xe] + 0x2c))(param_1[0xf],uVar1);
    FUN_0040c61c(&local_8);
    uVar1 = (**(code **)(*param_1 + 0x54))(&local_c);
    (**(code **)(*(int *)param_1[0xe] + 0x2c))(param_1[0x10],uVar1);
    FUN_0040c61c(&local_c);
    uVar1 = (**(code **)(*param_1 + 0x58))(&local_10);
    (**(code **)(*(int *)param_1[0xe] + 0x2c))(param_1[0x11],uVar1);
    FUN_0040c61c(&local_10);
    FUN_0040c34f();
    FUN_005ecb70(param_1,&local_14,(int *)param_1[0xe],param_1 + 4,param_1 + 6,
                 (undefined1 *)(param_1 + 10),(undefined1 *)(param_1 + 10),
                 (undefined1 *)(param_1 + 10),(undefined4 *)0x0,0);
    FUN_0040c61c(&local_14);
  }
  return 1;
}

