// FUN_00517cfe at 00517cfe

void FUN_00517cfe(int param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x40))(0);
  if (iVar1 == 0) {
    iVar3 = (**(code **)(*(int *)*unaff_ESI + 0x38))();
  }
  iVar1 = 3;
  iVar2 = param_1;
  do {
    (**(code **)(*(int *)*unaff_ESI + 0x20))(iVar2,4);
    iVar2 = iVar2 + 0x10;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x38))();
    param_1 = iVar1 - iVar3;
    (**(code **)(*(int *)*unaff_ESI + 0x20))(&param_1,4);
  }
  return;
}

