// FUN_0064a0e0 at 0064a0e0

int * __thiscall FUN_0064a0e0(void *this,int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int extraout_EAX;
  int *piVar5;
  uint uVar6;
  
  FUN_0064a5d0(&param_2);
  piVar4 = param_1;
  iVar1 = *(int *)((int)this + 8);
  *param_1 = 0;
  if (extraout_EAX == iVar1) {
    FUN_0063f410(&param_1,0x1400,1);
    piVar3 = param_1;
    if (param_1 == (int *)0x0) goto LAB_0064a23f;
    piVar5 = FUN_0064a450((int *)((int)this + 8),&param_2);
    if (piVar3 != (int *)*piVar5) {
      InterlockedIncrement(piVar3 + 1);
      piVar2 = (int *)*piVar5;
      *piVar5 = (int)piVar3;
      if ((piVar2 != (int *)0x0) &&
         (uVar6 = InterlockedDecrement(piVar2 + 1), (uVar6 & 0x3fff) == 0)) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piVar3 != (int *)*piVar4) {
      InterlockedIncrement(piVar3 + 1);
      piVar5 = (int *)*piVar4;
      *piVar4 = (int)piVar3;
      if ((piVar5 != (int *)0x0) &&
         (uVar6 = InterlockedDecrement(piVar5 + 1), (uVar6 & 0x3fff) == 0)) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    uVar6 = InterlockedDecrement(piVar3 + 1);
    if ((uVar6 & 0x3fff) != 0) goto LAB_0064a23f;
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  else {
    DebugBreak();
    FUN_0063f640();
    iVar1 = *(int *)(extraout_EAX + 0x20);
    if (iVar1 == *piVar4) goto LAB_0064a23f;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar3 = (int *)*piVar4;
    *piVar4 = iVar1;
    if ((piVar3 == (int *)0x0) || (uVar6 = InterlockedDecrement(piVar3 + 1), (uVar6 & 0x3fff) != 0))
    goto LAB_0064a23f;
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  FUN_0056f130();
LAB_0064a23f:
  *(undefined4 *)((int)this + 0x14) = 0;
  if (param_2 != 0) {
    FUN_0056e3b0(param_2);
  }
  return piVar4;
}

