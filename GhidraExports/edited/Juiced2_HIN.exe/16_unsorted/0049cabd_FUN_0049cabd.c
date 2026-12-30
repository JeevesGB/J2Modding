// FUN_0049cabd at 0049cabd

void __fastcall FUN_0049cabd(int param_1)

{
  uint uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(uint *)(param_1 + 0x28) = uVar1 + 1;
  if (*(uint *)(param_1 + 0x24) < uVar1) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe;
    if ((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
       (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) != 0)) {
      iVar2 = *(int *)(*(int *)(**(int **)(param_1 + 0x20) + 0x14) + 0x1a8);
      if (iVar2 != 0) {
        local_8 = param_1;
        FUN_0056f0c0();
      }
      local_8 = iVar2;
      FUN_00666aa0((void *)0x0,
                   *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x30),
                   &local_8);
      if (iVar2 != 0) {
        FUN_0056f0d0();
      }
    }
  }
  return;
}

