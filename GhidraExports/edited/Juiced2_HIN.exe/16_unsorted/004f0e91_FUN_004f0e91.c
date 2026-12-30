// FUN_004f0e91 at 004f0e91

undefined4 __fastcall FUN_004f0e91(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)(iVar1 + 0x2a8) + 0x25b0);
  iVar1 = FUN_0056a1a0("SLIDER",0);
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined4 *)(iVar1 + 0x14c) = *(undefined4 *)(param_1 + 0x10);
  iVar1 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar1);
  return 1;
}

