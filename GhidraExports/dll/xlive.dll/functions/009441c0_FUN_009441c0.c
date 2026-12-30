// FUN_009441c0 at 009441c0

int __fastcall FUN_009441c0(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar1 = FUN_009400fa();
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00940130();
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00940166();
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 4);
  return param_1;
}

