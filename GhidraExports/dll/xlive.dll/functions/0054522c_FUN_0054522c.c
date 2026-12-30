// FUN_0054522c at 0054522c

int FUN_0054522c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00543057(param_1,0x40,&param_1);
  if (-1 < iVar1) {
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_005442aa();
    }
    *param_2 = uVar2;
  }
  return iVar1;
}

