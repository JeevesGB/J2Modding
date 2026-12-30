// FUN_00650490 at 00650490

void __fastcall FUN_00650490(void *param_1)

{
  uint uVar1;
  int in_EAX;
  float fVar2;
  
  if (param_1 != (void *)((int)(*(uint *)(in_EAX + 0x10e4) << 0xe) >> 0x1c)) {
    *(undefined4 *)(in_EAX + 0x107c) = 0;
    *(uint *)(in_EAX + 0x10e4) = *(uint *)(in_EAX + 0x10e4) & 0xfffffff8;
    FUN_00650410(param_1,(int)param_1);
    uVar1 = *(uint *)(in_EAX + 0x10e4);
    if ((uVar1 & 3) == 0) {
      fVar2 = 0.0;
      *(undefined4 *)(in_EAX + 0x107c) = 0;
      *(uint *)(in_EAX + 0x10e4) = uVar1 & 0xfffffffa | 2;
      if (((uVar1 & 0x3c000) == 0x8000) &&
         (FUN_0064f840(in_EAX), fVar2 < *(float *)(*(int *)(in_EAX + 0x1004) + 0x140))) {
        *(uint *)(in_EAX + 0x10e4) = uVar1 & 0xfffffffa | 6;
      }
    }
  }
  return;
}

