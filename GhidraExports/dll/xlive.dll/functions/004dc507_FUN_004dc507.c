// FUN_004dc507 at 004dc507

int __thiscall FUN_004dc507(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00543191(0x44);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004dee49();
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_004dec39(*param_1);
    if (iVar2 == 0) {
      *param_2 = iVar1;
    }
    else {
      FUN_004db13e(1);
    }
  }
  return iVar2;
}

