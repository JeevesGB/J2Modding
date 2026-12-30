// FUN_004473b0 at 004473b0

undefined4 __thiscall FUN_004473b0(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x148) != 5) {
    iVar1 = FUN_005170b7();
    if (iVar1 == 0) goto LAB_004473de;
  }
  FUN_004f98ac((char *)((int)this + 0xc));
LAB_004473de:
  iVar1 = FUN_004f98d7((char *)((int)this + 0xc));
  if (iVar1 == 0) {
    FUN_004f52f6(DAT_007992a8,4);
  }
  return 1;
}

