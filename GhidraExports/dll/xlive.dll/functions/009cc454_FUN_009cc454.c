// FUN_009cc454 at 009cc454

int FUN_009cc454(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = 0;
  while( true ) {
    uVar2 = FUN_009cc401(iVar1);
    iVar1 = (int)uVar2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == param_1)) break;
    iVar1 = (int)((ulonglong)uVar2 >> 0x20) + 1;
    if (5 < (ushort)iVar1) {
      return 0;
    }
  }
  return iVar1;
}

