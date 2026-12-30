// FUN_00660b90 at 00660b90

void FUN_00660b90(int param_1)

{
  float fVar1;
  undefined4 *in_EAX;
  float10 fVar2;
  
  in_EAX[6] = 0x3f800000;
  in_EAX[9] = 0x3f800000;
  in_EAX[5] = 0x3f800000;
  in_EAX[1] = 0x4001;
  *in_EAX = jet::Physics::public_interface::IWheelProperties::vftable;
  in_EAX[0x17] = 0x3f800000;
  in_EAX[0x16] = 0x3f800000;
  in_EAX[0x15] = 0x3f800000;
  in_EAX[0x14] = 0x3f800000;
  in_EAX[0x13] = 0x3f800000;
  in_EAX[0x12] = 0x3f800000;
  in_EAX[0x11] = 0x3f800000;
  in_EAX[0x10] = 0x3f800000;
  in_EAX[0xf] = 0x3f800000;
  in_EAX[10] = 0x3f800000;
  in_EAX[8] = 0x3f800000;
  in_EAX[7] = 0x3f800000;
  in_EAX[4] = 0x3f800000;
  in_EAX[3] = 0x3f800000;
  in_EAX[2] = 0x3f800000;
  in_EAX[5] = *(undefined4 *)(param_1 + 0x14);
  in_EAX[6] = *(undefined4 *)(param_1 + 0x18);
  in_EAX[9] = 0x3f800000;
  fVar2 = FUN_0040d196((float)in_EAX[6]);
  in_EAX[10] = (float)(fVar2 * (float10)(float)in_EAX[9] + fVar2 * (float10)(float)in_EAX[9]);
  fVar1 = *(float *)(param_1 + 0x1c);
  in_EAX[7] = fVar1;
  in_EAX[0x13] = (float)in_EAX[0x11] + fVar1;
  in_EAX[9] = *(undefined4 *)(param_1 + 0x24);
  fVar2 = FUN_0040d196((float)in_EAX[8] * (float)in_EAX[6]);
  in_EAX[10] = (float)(fVar2 * (float10)(float)in_EAX[9] + fVar2 * (float10)(float)in_EAX[9]);
  fVar1 = *(float *)(param_1 + 0x20);
  in_EAX[8] = fVar1;
  fVar2 = FUN_0040d196(fVar1 * (float)in_EAX[6]);
  in_EAX[10] = (float)(fVar2 * (float10)(float)in_EAX[9] + fVar2 * (float10)(float)in_EAX[9]);
  FUN_00660d50();
  in_EAX[0x14] = *(undefined4 *)(param_1 + 0x50);
  in_EAX[0x15] = *(undefined4 *)(param_1 + 0x54);
  in_EAX[0x16] = *(undefined4 *)(param_1 + 0x58);
  in_EAX[0x17] = *(undefined4 *)(param_1 + 0x5c);
  return;
}

