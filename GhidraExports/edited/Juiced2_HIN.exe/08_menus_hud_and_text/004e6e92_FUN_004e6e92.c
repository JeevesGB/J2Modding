// FUN_004e6e92 at 004e6e92

undefined4 __fastcall FUN_004e6e92(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  iVar2 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar2);
  FUN_00570060((char *)(param_1 + 0x10),(char *)(*(int *)(iVar1 + 0x2a8) + 0xc4));
  FUN_00570060((char *)(param_1 + 0x1b),(char *)(*(int *)(iVar1 + 0x2a8) + 0xc4));
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return 1;
}

