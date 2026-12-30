// FUN_0050a6f7 at 0050a6f7

undefined4 __thiscall FUN_0050a6f7(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x148);
  iVar1 = FUN_00516b31(-1);
  iVar1 = FUN_0051b07e(iVar1);
  if ((iVar1 != 0) && (iVar1 = FUN_0040a305(*(int *)(DAT_007a08e8 + 0x374)), iVar1 == 0)) {
    FUN_0040a185(0x34,0);
    FUN_0040a185(0x38,0);
  }
  if ((iVar2 != 5) && (iVar2 = FUN_005170b7(), iVar2 == 0)) {
    return 1;
  }
  FUN_004f52f6(DAT_007992a8,2);
  *(undefined4 *)((int)this + 0x10) = 1;
  return 1;
}

