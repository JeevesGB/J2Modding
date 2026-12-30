// FUN_0063fef0 at 0063fef0

int __thiscall FUN_0063fef0(void *this,undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  piVar3 = (int *)((int)this + 8);
  while( true ) {
    if (((int *)*piVar3 == (int *)0x0) ||
       (iVar2 = (**(code **)(*(int *)*piVar3 + 4))(param_1,param_2), iVar2 != 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) break;
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (1 < iVar4) {
      return iVar2;
    }
  }
  return iVar2;
}

