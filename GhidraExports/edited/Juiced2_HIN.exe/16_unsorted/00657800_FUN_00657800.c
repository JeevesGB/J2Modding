// FUN_00657800 at 00657800

void FUN_00657800(void)

{
  int iVar1;
  float fVar2;
  int in_EAX;
  float local_14;
  float local_10;
  float local_c;
  
  iVar1 = *(int *)(in_EAX + 0xf74);
  if (iVar1 != 0) {
    fVar2 = (float)iVar1;
    if (iVar1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = 1.0 / fVar2;
    *(float *)(in_EAX + 0xf54) = *(float *)(in_EAX + 0xf54) * fVar2;
    *(float *)(in_EAX + 0xf58) = *(float *)(in_EAX + 0xf58) * fVar2;
    *(float *)(in_EAX + 0xf5c) = *(float *)(in_EAX + 0xf5c) * fVar2;
    *(float *)(in_EAX + 0xf64) = *(float *)(in_EAX + 0xf64) * fVar2;
    *(float *)(in_EAX + 0xf68) = *(float *)(in_EAX + 0xf68) * fVar2;
    *(float *)(in_EAX + 0xf6c) = fVar2 * *(float *)(in_EAX + 0xf6c);
    local_14 = *(float *)(in_EAX + 0xf54) + *(float *)(in_EAX + 0xe40);
    local_10 = *(float *)(in_EAX + 0xf58) + *(float *)(in_EAX + 0xe44);
    local_c = *(float *)(in_EAX + 0xf5c) + *(float *)(in_EAX + 0xe48);
    FUN_0065f330();
    local_14 = *(float *)(in_EAX + 0xf64) + *(float *)(in_EAX + 0xe50);
    local_10 = *(float *)(in_EAX + 0xf68) + *(float *)(in_EAX + 0xe54);
    local_c = *(float *)(in_EAX + 0xf6c) + *(float *)(in_EAX + 0xe58);
    FUN_0065f4a0(&local_14);
    *(undefined4 *)(in_EAX + 0xf5c) = 0;
    *(undefined4 *)(in_EAX + 0xf58) = 0;
    *(undefined4 *)(in_EAX + 0xf54) = 0;
    *(undefined4 *)(in_EAX + 0xf6c) = 0;
    *(undefined4 *)(in_EAX + 0xf68) = 0;
    *(undefined4 *)(in_EAX + 0xf64) = 0;
    *(undefined4 *)(in_EAX + 0xf74) = 0;
  }
  return;
}

