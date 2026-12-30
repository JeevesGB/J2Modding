// FUN_0065f4a0 at 0065f4a0

void __fastcall FUN_0065f4a0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *(undefined4 *)(in_EAX + 0xe50) = *param_1;
  *(undefined4 *)(in_EAX + 0xe54) = param_1[1];
  *(undefined4 *)(in_EAX + 0xe58) = param_1[2];
  fVar5 = *(float *)(in_EAX + 0xe58);
  fVar1 = *(float *)(in_EAX + 0xe54);
  fVar2 = *(float *)(in_EAX + 0xe50);
  fVar3 = *(float *)(in_EAX + 0xd90) * fVar1 + *(float *)(in_EAX + 0xd94) * fVar5 +
          *(float *)(in_EAX + 0xd8c) * fVar2 + *(float *)(in_EAX + 0xd98);
  fVar4 = *(float *)(in_EAX + 0xd9c) * fVar2 + *(float *)(in_EAX + 0xda0) * fVar1 +
          *(float *)(in_EAX + 0xda4) * fVar5 + *(float *)(in_EAX + 0xda8);
  fVar5 = *(float *)(in_EAX + 0xdac) * fVar2 + *(float *)(in_EAX + 0xdb0) * fVar1 +
          *(float *)(in_EAX + 0xdb4) * fVar5 + *(float *)(in_EAX + 0xdb8);
  *(float *)(in_EAX + 0xe74) = fVar4;
  *(float *)(in_EAX + 0xe78) = fVar5;
  *(float *)(in_EAX + 0xe70) = fVar3;
  *(float *)(in_EAX + 0xe90) =
       *(float *)(in_EAX + 0xdf0) * fVar4 + *(float *)(in_EAX + 0xdf4) * fVar5 +
       *(float *)(in_EAX + 0xdec) * fVar3 + *(float *)(in_EAX + 0xdf8);
  *(float *)(in_EAX + 0xe94) =
       *(float *)(in_EAX + 0xdfc) * fVar3 + *(float *)(in_EAX + 0xe00) * fVar4 +
       *(float *)(in_EAX + 0xe04) * fVar5 + *(float *)(in_EAX + 0xe08);
  *(float *)(in_EAX + 0xe98) =
       *(float *)(in_EAX + 0xe0c) * fVar3 + *(float *)(in_EAX + 0xe10) * fVar4 +
       *(float *)(in_EAX + 0xe14) * fVar5 + *(float *)(in_EAX + 0xe18);
  return;
}

