// FUN_00415323 at 00415323

void __fastcall FUN_00415323(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  int in_EAX;
  void *this;
  int iVar2;
  
  pfVar1 = (float *)(in_EAX + 0x66c + param_2 * 4);
  if (*(int *)((int)*pfVar1 + 0x56c) != 0) {
    iVar2 = 0xc;
    this = (void *)FUN_0041c36f(param_1,param_2);
    FUN_00419819(this,iVar2);
  }
  FUN_0040ece3(*pfVar1,param_4,0);
  return;
}

