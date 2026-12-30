// FUN_0044714b at 0044714b

undefined4 __thiscall FUN_0044714b(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x148);
  FUN_004471b6();
  if (iVar1 != 5) {
    iVar1 = FUN_005170b7();
    if (iVar1 == 0) goto LAB_00447183;
  }
  FUN_004f98ac((char *)((int)this + 0x18));
LAB_00447183:
  iVar1 = FUN_004f98d7((char *)((int)this + 0x18));
  if (iVar1 == 0) {
    FUN_004f52f6(DAT_007992a8,4);
  }
  FUN_00420fba();
  return 1;
}

