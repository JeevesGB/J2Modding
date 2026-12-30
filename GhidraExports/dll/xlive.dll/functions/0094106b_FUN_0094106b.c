// FUN_0094106b at 0094106b

int FUN_0094106b(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  FUN_0093e5b3(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_0093ebe7(local_8 + 4,param_3[1]);
    if ((-1 < iVar1) && (iVar2 = FUN_00937f8a(param_2,DAT_00ab6104), iVar2 != 0)) {
      iVar1 = FUN_0093ebe7(iVar2 + 4,param_3[1]);
    }
  }
  return iVar1;
}

