// FUN_004caa8f at 004caa8f

void __fastcall FUN_004caa8f(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  void *this;
  
  iVar3 = DAT_007a08e8;
  iVar1 = 0;
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) != 0) {
    iVar1 = FUN_0041c36f(param_1,0);
  }
  iVar1 = *(int *)(iVar1 + 0xc);
  iVar2 = FUN_004f642d();
  iVar2 = *(int *)(iVar2 + 0x2c);
  iVar3 = FUN_004154ab(*(int *)(iVar3 + 0x3a4),0);
  if (iVar3 != iVar2) {
    FUN_00415508();
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)FUN_0041c36f(extraout_ECX,0);
    }
    FUN_00419819(this,*(int *)((int)this + 0x34));
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(iVar1 + 0x2b4);
    FUN_004caa02();
  }
  return;
}

