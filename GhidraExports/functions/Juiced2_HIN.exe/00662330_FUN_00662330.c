// FUN_00662330 at 00662330

void __fastcall FUN_00662330(undefined4 param_1,float *param_2,int *param_3)

{
  undefined4 *this;
  float fVar1;
  int in_EAX;
  
  fVar1 = *(float *)(*(int *)(in_EAX + 8) + 0x4c);
  if (fVar1 < param_2[8]) {
    *(float *)(in_EAX + 0xb0) = fVar1;
  }
  this = (undefined4 *)(in_EAX + 0x34);
  *(undefined4 *)(in_EAX + 0xb4) = 0;
  *(undefined4 *)(in_EAX + 0xc4) = 0;
  if (this != (undefined4 *)0x0) {
    *this = jet::Physics::Contact::vftable;
    FUN_00650dc0(this,param_3,param_2);
  }
  return;
}

