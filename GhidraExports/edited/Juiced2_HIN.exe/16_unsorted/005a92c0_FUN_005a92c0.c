// FUN_005a92c0 at 005a92c0

void __thiscall FUN_005a92c0(void *this,float *param_1)

{
  float *in_EAX;
  
  *param_1 = *in_EAX * *(float *)this + in_EAX[2] * *(float *)((int)this + 0x20) +
             *(float *)((int)this + 0x10) * in_EAX[1];
  param_1[1] = *(float *)((int)this + 0x24) * in_EAX[2] + *(float *)((int)this + 0x14) * in_EAX[1] +
               *in_EAX * *(float *)((int)this + 4);
  param_1[2] = in_EAX[2] * *(float *)((int)this + 0x28) + *(float *)((int)this + 0x18) * in_EAX[1] +
               *(float *)((int)this + 8) * *in_EAX;
  param_1[3] = *(float *)((int)this + 0x2c) * in_EAX[2] + *(float *)((int)this + 0x1c) * in_EAX[1] +
               *(float *)((int)this + 0xc) * *in_EAX + in_EAX[3];
  param_1[4] = in_EAX[6] * *(float *)((int)this + 0x20) + in_EAX[4] * *(float *)this +
               in_EAX[5] * *(float *)((int)this + 0x10);
  param_1[5] = in_EAX[5] * *(float *)((int)this + 0x14) + in_EAX[4] * *(float *)((int)this + 4) +
               in_EAX[6] * *(float *)((int)this + 0x24);
  param_1[6] = in_EAX[6] * *(float *)((int)this + 0x28) + in_EAX[5] * *(float *)((int)this + 0x18) +
               *(float *)((int)this + 8) * in_EAX[4];
  param_1[7] = *(float *)((int)this + 0x2c) * in_EAX[6] + in_EAX[5] * *(float *)((int)this + 0x1c) +
               *(float *)((int)this + 0xc) * in_EAX[4] + in_EAX[7];
  param_1[8] = in_EAX[10] * *(float *)((int)this + 0x20) + in_EAX[8] * *(float *)this +
               *(float *)((int)this + 0x10) * in_EAX[9];
  param_1[9] = *(float *)((int)this + 0x14) * in_EAX[9] + in_EAX[8] * *(float *)((int)this + 4) +
               in_EAX[10] * *(float *)((int)this + 0x24);
  param_1[10] = in_EAX[10] * *(float *)((int)this + 0x28) + *(float *)((int)this + 8) * in_EAX[8] +
                *(float *)((int)this + 0x18) * in_EAX[9];
  param_1[0xb] = in_EAX[8] * *(float *)((int)this + 0xc) + in_EAX[10] * *(float *)((int)this + 0x2c)
                 + in_EAX[9] * *(float *)((int)this + 0x1c) + in_EAX[0xb];
  param_1[0xc] = in_EAX[0xd] * *(float *)((int)this + 0x10) +
                 in_EAX[0xe] * *(float *)((int)this + 0x20) + in_EAX[0xc] * *(float *)this;
  param_1[0xd] = in_EAX[0xc] * *(float *)((int)this + 4) +
                 *(float *)((int)this + 0x24) * in_EAX[0xe] +
                 *(float *)((int)this + 0x14) * in_EAX[0xd];
  param_1[0xe] = in_EAX[0xd] * *(float *)((int)this + 0x18) +
                 in_EAX[0xc] * *(float *)((int)this + 8) +
                 in_EAX[0xe] * *(float *)((int)this + 0x28);
  param_1[0xf] = *(float *)((int)this + 0x2c) * in_EAX[0xe] +
                 in_EAX[0xc] * *(float *)((int)this + 0xc) +
                 in_EAX[0xd] * *(float *)((int)this + 0x1c) + in_EAX[0xf];
  return;
}

