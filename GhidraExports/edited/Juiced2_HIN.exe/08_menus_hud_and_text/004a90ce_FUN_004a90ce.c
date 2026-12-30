// FUN_004a90ce at 004a90ce

void FUN_004a90ce(int param_1,undefined4 param_2,uint param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  void *in_EAX;
  
  *(undefined4 *)((int)in_EAX + 0x54) = 3;
  FUN_004a9037(in_EAX,param_1,param_2,param_3,3,param_4,param_5,param_6,param_7);
  *(undefined4 *)((int)in_EAX + 0x54) = 3;
  if ((*(int *)((int)in_EAX + 0x74) - *(int *)((int)in_EAX + 0x70)) / 0x4c != 0) {
    FUN_004c075f();
  }
  *(float *)((int)in_EAX + 0x20) = param_4;
  *(float *)((int)in_EAX + 0x24) = param_5;
  *(float *)((int)in_EAX + 0x28) = param_6;
  *(float *)((int)in_EAX + 0x2c) = param_7;
  FUN_004a8e01(in_EAX,param_1,(int *)((int)in_EAX + 0x70),(int *)((int)in_EAX + 0x10),param_2,
               param_3,param_4,param_5,param_6,param_7);
  FUN_004b9e1e((float *)((int)in_EAX + 0x60));
  return;
}

