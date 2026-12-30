// FUN_004a9037 at 004a9037

void __thiscall
FUN_004a9037(void *this,int param_1,undefined4 param_2,uint param_3,undefined4 param_4,float param_5
            ,float param_6,float param_7,float param_8)

{
  float *pfVar1;
  int in_EAX;
  
  if (param_1 != 0) {
    *(int *)((int)this + 0x5c) = param_1;
  }
  if (in_EAX != 0) {
    *(int *)((int)this + 0x58) = in_EAX;
  }
  *(undefined4 *)((int)this + 0x54) = param_4;
  pfVar1 = (float *)((int)this + 0x60);
  if ((*(int *)((int)this + 100) - (int)*pfVar1) / 0x4c != 0) {
    FUN_004c075f();
  }
  *(float *)((int)this + 0x20) = param_5;
  *(float *)((int)this + 0x24) = param_6;
  *(float *)((int)this + 0x28) = param_7;
  *(float *)((int)this + 0x2c) = param_8;
  FUN_004a8e01(this,param_1,pfVar1,this,param_2,param_3,param_5,param_6,param_7,param_8);
  FUN_004b9e1e(pfVar1);
  return;
}

