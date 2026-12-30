// FUN_005ad740 at 005ad740

void FUN_005ad740(uint param_1)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  float fVar3;
  
  FUN_005b6030(1,0);
  *in_EAX = jet::public_interface::ICamera::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::ICamera::vftable;
  uVar2 = 0;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x218;
  in_EAX[0x4a] = 0x3f800000;
  in_EAX[0x4b] = 0x3f800000;
  in_EAX[0x4d] = 0;
  in_EAX[0x4c] = 0;
  in_EAX[0x4e] = 0x3f800000;
  in_EAX[0x4f] = 0x3f800000;
  in_EAX[0x51] = 0;
  in_EAX[0x50] = 0;
  in_EAX[0x52] = 0;
  in_EAX[0x53] = 0;
  in_EAX[0x55] = 0;
  in_EAX[0x54] = 0;
  in_EAX[0x56] = param_1 & 1 | in_EAX[0x56] & 0xfffffffa;
  in_EAX[0x68] = 0x3f800000;
  in_EAX[99] = 0x3f800000;
  in_EAX[0x5e] = 0x3f800000;
  in_EAX[0x59] = 0x3f800000;
  in_EAX[0x65] = 0;
  in_EAX[0x61] = 0;
  in_EAX[0x5d] = 0;
  in_EAX[0x66] = 0;
  in_EAX[0x62] = 0;
  in_EAX[0x5a] = 0;
  in_EAX[0x67] = 0;
  in_EAX[0x5f] = 0;
  in_EAX[0x5b] = 0;
  in_EAX[100] = 0;
  in_EAX[0x60] = 0;
  in_EAX[0x5c] = 0;
  in_EAX[0x78] = 0x3f800000;
  in_EAX[0x73] = 0x3f800000;
  in_EAX[0x6e] = 0x3f800000;
  in_EAX[0x69] = 0x3f800000;
  in_EAX[0x75] = 0;
  in_EAX[0x71] = 0;
  in_EAX[0x6d] = 0;
  in_EAX[0x76] = 0;
  in_EAX[0x72] = 0;
  in_EAX[0x6a] = 0;
  in_EAX[0x77] = 0;
  in_EAX[0x6f] = 0;
  in_EAX[0x6b] = 0;
  in_EAX[0x74] = 0;
  in_EAX[0x70] = 0;
  in_EAX[0x6c] = 0;
  in_EAX[0x79] = 0x3f800000;
  in_EAX[0x7a] = 0x3f800000;
  in_EAX[0x7c] = 0;
  in_EAX[0x7b] = 0;
  in_EAX[0x7d] = 0x49742400;
  in_EAX[0x7e] = 0x49742400;
  in_EAX[0x80] = 0;
  in_EAX[0x7f] = 0;
  if (param_1 == 0) {
    fVar3 = 0.0;
    uVar1 = 0x3fa0d845;
  }
  else {
    uVar1 = 0x42c80000;
    fVar3 = 100.0;
  }
  FUN_005b0500(in_EAX,uVar1,fVar3,2);
  in_EAX[0x56] = in_EAX[0x56] & 0xfffffffd;
  in_EAX[0x81] = uVar2;
  return;
}

