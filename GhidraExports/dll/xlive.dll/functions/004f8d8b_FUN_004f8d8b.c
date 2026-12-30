// FUN_004f8d8b at 004f8d8b

undefined4 __thiscall
FUN_004f8d8b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0096f929(param_2,param_3,param_5,param_6,param_4);
  }
  if (iVar1 == 2) {
    uVar2 = FUN_004f9d95(param_2,param_3,param_5,param_6,param_4);
  }
  else {
    if (iVar1 == 3) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(param_2,param_3,param_5,param_6,param_4);
    }
    if (iVar1 == 4) {
                    /* WARNING: Subroutine does not return */
      FUN_0096f929(param_2,param_3,param_5,param_6,param_4);
    }
    uVar2 = 0xc004d104;
  }
  return uVar2;
}

