// FUN_0044ad5a at 0044ad5a

void FUN_0044ad5a(uint param_1,uint param_2)

{
  undefined1 *in_EAX;
  float fVar1;
  float in_XMM1_Da;
  
  fVar1 = 1.0 - in_XMM1_Da;
  in_EAX[2] = (char)(int)((float)(param_2 >> 0x10 & 0xff) * fVar1 +
                         (float)(param_1 >> 0x10 & 0xff) * in_XMM1_Da);
  in_EAX[1] = (char)(int)((float)(param_2 >> 8 & 0xff) * fVar1 +
                         (float)(param_1 >> 8 & 0xff) * in_XMM1_Da);
  *in_EAX = (char)(int)((float)(param_2 & 0xff) * fVar1 + (float)(param_1 & 0xff) * in_XMM1_Da);
  in_EAX[3] = (char)(int)((float)(param_2 >> 0x18) * fVar1 + (float)(param_1 >> 0x18) * in_XMM1_Da);
  return;
}

