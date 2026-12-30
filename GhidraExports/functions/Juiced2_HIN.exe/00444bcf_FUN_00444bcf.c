// FUN_00444bcf at 00444bcf

void __thiscall FUN_00444bcf(void *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = FUN_0056a1a0("MSG_DATA",0);
  FUN_00564ad0(iVar1);
  *(int *)((int)this + 0xc) = param_1;
  FUN_0056a540(extraout_ECX,param_1);
  *(undefined4 *)((int)this + 0x10) = 1;
  return;
}

