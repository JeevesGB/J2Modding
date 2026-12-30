// FUN_004d0e9c at 004d0e9c

void FUN_004d0e9c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (DAT_00772c0c == param_3) {
    iVar1 = (**(code **)(*(int *)(*(int *)(*param_2 + 4) + (int)param_2) + 0xc))
                      (*(undefined4 *)(param_1 + 0x148));
    if (iVar1 == 4) {
      iVar1 = FUN_004d1876();
      FUN_004d1eda(iVar1);
    }
    else if (iVar1 != 0xc) {
      return;
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
  }
  return;
}

