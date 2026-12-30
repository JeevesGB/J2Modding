// FUN_00514cab at 00514cab

undefined4 __thiscall FUN_00514cab(void *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(float *)((int)this + 0xc) <= 0.0) {
    if (*(int *)(param_1 + 0x148) == 5) {
      FUN_004f98ac("JTV_HINElite");
    }
    iVar1 = FUN_004f98d7("JTV_HINElite");
    if (iVar1 == 0) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),7,"");
      FUN_0054bbd0(extraout_ECX,(float *)((int)this + 0x10),0);
    }
  }
  else {
    *(float *)((int)this + 0xc) =
         *(float *)((int)this + 0xc) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  }
  return 1;
}

