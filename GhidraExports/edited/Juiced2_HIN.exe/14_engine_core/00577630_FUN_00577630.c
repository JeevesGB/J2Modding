// FUN_00577630 at 00577630

undefined4 __thiscall FUN_00577630(void *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 == 0) {
    iVar4 = *(int *)((int)this + 0x24);
  }
  else {
    iVar4 = *(int *)((int)this + 0x24);
  }
  FUN_005ede80(iVar4);
  uVar1 = *(undefined4 *)((int)this + 0x30);
  *(int *)((int)this + 0x30) = param_1;
  if (param_1 != 0) {
    piVar2 = *(int **)((int)this + 0x20);
    piVar3 = (int *)*piVar2;
    iVar4 = 0;
    if (piVar3 != piVar2) {
      do {
        piVar3 = (int *)*piVar3;
        iVar4 = iVar4 + 1;
      } while (piVar3 != piVar2);
      if ((iVar4 != 0) && (*(int **)((int)this + 0x34) == piVar2)) {
        *(int *)((int)this + 0x34) = *piVar2;
      }
    }
  }
  return uVar1;
}

