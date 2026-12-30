// FUN_00900053 at 00900053

undefined4 __thiscall
FUN_00900053(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,int *param_6)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_008f6223(param_2,0x4654454e,3,param_3,0,0x20,param_1,param_4,0);
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = param_5;
    *param_6 = iVar1;
  }
  return 1;
}

