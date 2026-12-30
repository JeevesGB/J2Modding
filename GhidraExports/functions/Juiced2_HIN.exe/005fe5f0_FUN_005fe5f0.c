// FUN_005fe5f0 at 005fe5f0

undefined8 * __fastcall
FUN_005fe5f0(undefined4 param_1,undefined4 *param_2,undefined8 *param_3,int param_4,
            undefined8 *param_5)

{
  undefined8 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  
  *(undefined4 *)(param_3 + 5) = 0x3f800000;
  *(undefined4 *)((int)param_3 + 0x14) = 0x3f800000;
  *(undefined4 *)param_3 = 0x3f800000;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 2) = 0;
  *(undefined4 *)((int)param_3 + 0x24) = 0;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *(undefined4 *)(param_3 + 1) = 0;
  *(undefined4 *)((int)param_3 + 0x2c) = 0;
  *(undefined4 *)((int)param_3 + 0x1c) = 0;
  *(undefined4 *)((int)param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 0xb) = 0x3f800000;
  *(undefined4 *)((int)param_3 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_3 + 6) = 0x3f800000;
  *(undefined4 *)(param_3 + 10) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)((int)param_3 + 0x54) = 0;
  *(undefined4 *)((int)param_3 + 0x34) = 0;
  *(undefined4 *)(param_3 + 9) = 0;
  *(undefined4 *)(param_3 + 7) = 0;
  *(undefined4 *)((int)param_3 + 0x5c) = 0;
  *(undefined4 *)((int)param_3 + 0x4c) = 0;
  *(undefined4 *)((int)param_3 + 0x3c) = 0;
  *(undefined4 *)((int)param_3 + 0x9c) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x11) = 0x3f800000;
  *(undefined4 *)((int)param_3 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x12) = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0xe) = 0;
  *(undefined4 *)((int)param_3 + 0x94) = 0;
  *(undefined4 *)((int)param_3 + 0x84) = 0;
  *(undefined4 *)((int)param_3 + 100) = 0;
  *(undefined4 *)(param_3 + 0x13) = 0;
  *(undefined4 *)(param_3 + 0xf) = 0;
  *(undefined4 *)(param_3 + 0xd) = 0;
  *(undefined4 *)((int)param_3 + 0x8c) = 0;
  *(undefined4 *)((int)param_3 + 0x7c) = 0;
  *(undefined4 *)((int)param_3 + 0x6c) = 0;
  *param_3 = *param_5;
  param_3[1] = param_5[1];
  param_3[2] = param_5[2];
  param_3[3] = param_5[3];
  param_3[4] = param_5[4];
  param_3[5] = param_5[5];
  if (in_EAX == (undefined8 *)0x0) {
    *(undefined4 *)(param_3 + 0x14) = 0x3f800000;
    *(undefined4 *)((int)param_3 + 0xa4) = 0x3f800000;
    *(undefined4 *)(param_3 + 0x15) = 0x3f800000;
    *(undefined4 *)((int)param_3 + 0xac) = 0x3f800000;
    param_3[6] = *param_5;
    param_3[7] = param_5[1];
    param_3[8] = param_5[2];
    param_3[9] = param_5[3];
    param_3[10] = param_5[4];
    param_3[0xb] = param_5[5];
    FUN_004186ee();
  }
  else {
    param_3[6] = *in_EAX;
    param_3[7] = in_EAX[1];
    param_3[8] = in_EAX[2];
    param_3[9] = in_EAX[3];
    param_3[10] = in_EAX[4];
    param_3[0xb] = in_EAX[5];
    *(undefined4 *)(param_3 + 0x14) = *param_2;
    *(undefined4 *)((int)param_3 + 0xa4) = param_2[1];
    *(undefined4 *)(param_3 + 0x15) = param_2[2];
    *(undefined4 *)((int)param_3 + 0xac) = param_2[3];
  }
  puVar1 = (undefined4 *)FUN_005a12b0(param_5,(float *)(param_4 + 0x70));
  puVar3 = param_3 + 0xc;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
  }
  return param_3;
}

