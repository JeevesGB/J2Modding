// FUN_00925577 at 00925577

int FUN_00925577(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00543191(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009253b2(param_1,param_2);
  }
  *param_3 = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}

