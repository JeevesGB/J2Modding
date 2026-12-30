// FUN_0063e870 at 0063e870

int __thiscall FUN_0063e870(void *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_0063e5d0((int)this);
  iVar1 = FUN_00644200(extraout_ECX,(int)this + 0x10);
  FUN_0063e730((int)this,param_1);
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  return iVar1;
}

