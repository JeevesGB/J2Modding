// FUN_0063e160 at 0063e160

int __thiscall FUN_0063e160(void *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  *(undefined4 *)(DAT_0079e770 + 0x3c) = 2;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_0063e090(this);
  iVar1 = FUN_00644200(extraout_ECX,(int)this + 0x10);
  FUN_0063e100();
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  return iVar1;
}

