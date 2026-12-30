// FUN_0044f78e at 0044f78e

undefined4 __thiscall FUN_0044f78e(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_8;
  
  iVar1 = DAT_007a08e8;
  local_8 = this;
  local_8 = (void *)FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  *(undefined4 *)((int)this + 0x7c) = 0xffffffff;
  *(undefined4 *)(DAT_007992ac + 0xc) = 0;
  FUN_0044eaee(*(int **)(iVar1 + 0x5c));
  *(undefined4 *)((int)this + 0x1c) = 0x3f000000;
  FUN_0050b118();
  FUN_0050b2bb(1);
  if (*(int *)((int)this + 0x14) == 0) {
    piVar2 = (int *)FUN_0044e440();
    (**(code **)(*piVar2 + 4))(&local_8,0xc,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  return 1;
}

