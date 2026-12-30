// FUN_008d5e8e at 008d5e8e

undefined4 __thiscall
FUN_008d5e8e(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1 << ((byte)param_3 & 0x1f);
  if ((*param_1 & 8) == 0) {
    iVar1 = FUN_008e0bfe(iVar2);
    if (iVar1 != 0) {
      FUN_008e2682(param_2,param_3,param_4,param_5);
    }
    iVar2 = FUN_008db9b8(iVar2);
    if (iVar2 != 0) {
      FUN_008dbe29(param_2,param_3,param_4,param_5);
    }
  }
  return 0;
}

