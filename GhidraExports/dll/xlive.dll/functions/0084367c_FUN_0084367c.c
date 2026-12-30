// FUN_0084367c at 0084367c

undefined4 __thiscall
FUN_0084367c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x180) < 0xf) {
    iVar1 = *(uint *)(param_1 + 0x180) + 1;
    *(int *)(param_1 + 0x180) = iVar1;
    *(undefined4 *)(param_1 + iVar1 * 0x18) = 0;
    *(undefined4 *)(param_1 + 4 + *(int *)(param_1 + 0x180) * 0x18) = param_3;
    *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x180) * 0x18) = 0;
    *(undefined4 *)(param_1 + 0x10 + *(int *)(param_1 + 0x180) * 0x18) = 0;
    *(undefined4 *)(param_1 + 0x14 + *(int *)(param_1 + 0x180) * 0x18) = 0;
    *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x180) * 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x14 + *(int *)(param_1 + 0x180) * 0x18) = 0;
    *(undefined4 *)(param_1 + 8 + *(int *)(param_1 + 0x180) * 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x10 + *(int *)(param_1 + 0x180) * 0x18) = param_4;
    return 0;
  }
  return 0xb;
}

