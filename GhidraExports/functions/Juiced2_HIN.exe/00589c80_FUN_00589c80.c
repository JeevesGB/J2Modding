// FUN_00589c80 at 00589c80

void __fastcall
FUN_00589c80(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined2 param_5)

{
  undefined4 uVar1;
  
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  *(undefined8 *)(param_3 + 6) = *param_1;
  *(undefined8 *)(param_3 + 8) = param_1[1];
  *(undefined8 *)(param_3 + 10) = param_1[2];
  *(undefined8 *)(param_3 + 0xc) = param_1[3];
  param_3[0xe] = *(undefined4 *)(param_1 + 4);
  param_3[0xf] = 1;
  uVar1 = *param_4;
  param_3[0x11] = 1;
  param_3[0x10] = uVar1;
  *(undefined2 *)(param_3 + 0x12) = param_5;
  return;
}

