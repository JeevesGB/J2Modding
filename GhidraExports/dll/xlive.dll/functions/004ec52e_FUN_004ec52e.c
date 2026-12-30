// FUN_004ec52e at 004ec52e

int FUN_004ec52e(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00543191(0x4f44);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004ec3d2();
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_004eda70(param_1);
    if ((-1 < iVar2) && (iVar2 = (**(code **)(*param_2 + 4))(iVar1), -1 < iVar2)) {
      return iVar2;
    }
    FUN_004ec43b(1);
  }
  return iVar2;
}

