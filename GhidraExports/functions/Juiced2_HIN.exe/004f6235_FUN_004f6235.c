// FUN_004f6235 at 004f6235

int __thiscall FUN_004f6235(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = 0;
  if (0 < *(int *)((int)this + 4)) {
    piVar2 = (int *)((int)this + 0x18);
    do {
      if (*(int *)(*piVar2 + 4) == 1) {
        if (param_1 == iVar3) {
          return iVar1 * 0x80 + 8 + (int)this;
        }
        iVar3 = iVar3 + 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x20;
    } while (iVar1 < *(int *)((int)this + 4));
  }
  return 0;
}

