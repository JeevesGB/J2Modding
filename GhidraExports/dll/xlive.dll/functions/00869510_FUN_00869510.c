// FUN_00869510 at 00869510

undefined4
FUN_00869510(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00869149(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),param_3,
                       *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),param_5,
                       param_4);
  if (iVar1 < 0) {
    uVar2 = 0xc000006d;
  }
  return uVar2;
}

