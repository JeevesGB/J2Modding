// FUN_008dbd69 at 008dbd69

void __thiscall FUN_008dbd69(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_008dbc97(param_2);
  if (-1 < iVar1) {
    iVar1 = FUN_00543057(0x18000000,param_3 * 0xa4,(undefined4 *)(param_1 + 0x2c));
    if (-1 < iVar1) {
      FUN_008dbbaf(*(undefined4 *)(param_1 + 0x2c),param_3,1);
    }
  }
  return;
}

