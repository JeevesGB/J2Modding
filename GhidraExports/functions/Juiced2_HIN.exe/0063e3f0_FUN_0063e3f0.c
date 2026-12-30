// FUN_0063e3f0 at 0063e3f0

int __thiscall FUN_0063e3f0(void *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  *(undefined4 *)(*(int *)((int)this + 8) + 0x3c) = 1;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_0063e240((int)this);
  iVar1 = FUN_00644200(extraout_ECX,(int)this + 0x10);
  FUN_0063e3a0();
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  return iVar1;
}

