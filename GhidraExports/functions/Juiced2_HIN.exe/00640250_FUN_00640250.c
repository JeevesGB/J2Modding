// FUN_00640250 at 00640250

undefined4 __thiscall FUN_00640250(void *this,undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)((int)this + 8);
  while( true ) {
    if (((int *)*piVar3 == (int *)0x0) ||
       (iVar2 = (**(code **)(*(int *)*piVar3 + 0x10))(param_1), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) break;
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (1 < iVar4) {
      return 0;
    }
  }
  return 1;
}

