// FUN_009193ad at 009193ad

int __thiscall FUN_009193ad(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x28) = *param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_2[1];
  *(undefined4 *)(param_1 + 0x30) = param_2[2];
  *(undefined4 *)(param_1 + 0x34) = param_2[3];
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x2c);
  iVar1 = FUN_00912157(0x40,0xc);
  if (-1 < iVar1) {
    iVar1 = FUN_009179a7(0x40);
    if (-1 < iVar1) {
      iVar1 = FUN_00918ec3();
      if (-1 < iVar1) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18) = param_3;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8) = param_3;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

