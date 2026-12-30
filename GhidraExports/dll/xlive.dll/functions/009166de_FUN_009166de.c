// FUN_009166de at 009166de

int __fastcall FUN_009166de(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00936e15(100);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00915a03();
  }
  *(int *)(param_1 + 0x34) = iVar1;
  if (iVar1 == 0) {
    return -0x7ff8fff2;
  }
  iVar1 = FUN_00912dd2(iVar1);
  if (-1 < iVar1) {
    do {
      iVar2 = FUN_00910e72();
      if (iVar2 != 0) {
        iVar2 = 0;
        if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
          iVar2 = **(int **)(param_1 + 0x2c);
        }
        if (iVar2 != *(int *)(param_1 + 0x34)) {
          iVar1 = 1;
        }
        if (-1 < iVar1) goto LAB_0091675a;
        break;
      }
      iVar1 = FUN_0091667a();
    } while (-1 < iVar1);
    if (*(undefined4 **)(param_1 + 0x34) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x34))(1);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
LAB_0091675a:
    FUN_00912e39();
  }
  return iVar1;
}

