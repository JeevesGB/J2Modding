// FUN_00446cf4 at 00446cf4

undefined4 __thiscall FUN_00446cf4(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x148);
  FUN_00446d5a();
  if (iVar1 != 5) {
    iVar1 = FUN_005170b7();
    if (iVar1 == 0) goto LAB_00446d2c;
  }
  FUN_004f98ac((char *)((int)this + 0x18));
LAB_00446d2c:
  iVar1 = FUN_004f98d7((char *)((int)this + 0x18));
  if (iVar1 == 0) {
    FUN_004f52f6(DAT_007992a8,4);
  }
  return 1;
}

