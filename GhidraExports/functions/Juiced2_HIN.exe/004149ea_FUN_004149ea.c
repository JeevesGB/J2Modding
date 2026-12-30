// FUN_004149ea at 004149ea

void __fastcall FUN_004149ea(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  int in_EAX;
  
  if (in_EAX == 0x18) {
    *(int *)(param_3 + 0x534) = param_2;
  }
  else if (in_EAX == 0x17) {
    fVar1 = (float)param_2;
    *(int *)(param_3 + 0x550) = param_2;
    if (param_2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(param_3 + 0x554) = fVar1;
  }
  else {
    *(int *)(in_EAX * 0x1c + 0x6c +
            *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_3 + 0x10) * 4
                    )) = param_2;
  }
  return;
}

