// FUN_00902b23 at 00902b23

undefined4 __fastcall FUN_00902b23(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  *(undefined4 *)(param_1 + 0x3c8) = 0xffffffff;
  *(code **)(param_1 + 0x3cc) = FUN_00902b12;
  *(int *)(param_1 + 0x3d0) = param_1;
  uVar1 = FUN_009026ff();
  *(undefined4 *)(param_1 + 0x3dc) = uVar1;
  return 0;
}

