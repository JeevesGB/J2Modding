// FUN_0056c580 at 0056c580

void __thiscall FUN_0056c580(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int *piVar5;
  
  iVar2 = *(int *)this;
  iVar3 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar2 + iVar3 * 4) {
    uVar4 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar4 = 1;
    }
    FUN_00627020(uVar4);
  }
  iVar2 = (in_EAX - iVar2 >> 2) * 4;
  piVar5 = (int *)(*(int *)((int)this + 4) + -4);
  if ((int *)(*(int *)this + iVar2) <= piVar5) {
    do {
      if (piVar5 == (int *)0xfffffffc) {
LAB_0056c5e5:
        iVar3 = *piVar5;
        if (iVar3 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          *piVar5 = 0;
        }
      }
      else {
        iVar3 = *piVar5;
        piVar5[1] = iVar3;
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
          goto LAB_0056c5e5;
        }
      }
      piVar5 = piVar5 + -1;
    } while ((int *)(*(int *)this + iVar2) <= piVar5);
  }
  if ((int *)(*(int *)this + iVar2) != (int *)0x0) {
    iVar3 = *param_1;
    *(int *)(*(int *)this + iVar2) = iVar3;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  return;
}

