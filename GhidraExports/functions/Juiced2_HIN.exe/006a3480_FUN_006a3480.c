// FUN_006a3480 at 006a3480

void __thiscall FUN_006a3480(void *this,int *param_1,char *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  bool bVar10;
  
  iVar7 = *in_EAX;
  if (iVar7 != *(int *)((int)this + 0x50)) {
    if (iVar7 != 0) {
      InterlockedExchangeAdd((LONG *)(iVar7 + 4),0x4000);
    }
    iVar1 = *(int *)((int)this + 0x50);
    *(int *)((int)this + 0x50) = iVar7;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  iVar7 = *(int *)(*(int *)((int)this + 0x50) + 8);
  if ((iVar7 != 0) && (uVar8 = 0, iVar7 != 0)) {
    do {
      iVar7 = *(int *)(*(int *)((int)this + 0x50) + 0x10);
      iVar1 = *(int *)(iVar7 + 4 + uVar8 * 8);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar7 + uVar8 * 8 + 4) = 0;
        piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 8 + iVar1);
        uVar3 = InterlockedDecrement(piVar4 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(*(int *)((int)this + 0x50) + 8));
  }
  *(undefined4 *)(*(int *)((int)this + 0x50) + 8) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  iVar7 = *param_3;
  if (iVar7 != *(int *)((int)this + 0x40)) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
    }
    iVar7 = *(int *)((int)this + 0x40);
    *(int *)((int)this + 0x40) = *param_3;
    if (iVar7 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
      uVar8 = InterlockedDecrement(piVar4 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_00639880();
  piVar4 = (int *)FUN_00639aa0(param_1,param_2);
  iVar7 = *piVar4;
  if (iVar7 != *(int *)((int)this + 0x80)) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + 4));
    }
    piVar2 = *(int **)((int)this + 0x80);
    *(int *)((int)this + 0x80) = *piVar4;
    if ((piVar2 != (int *)0x0) && (uVar8 = InterlockedDecrement(piVar2 + 1), (uVar8 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((this != (void *)0x0) &&
     (uVar8 = InterlockedDecrement((LONG *)((int)this + 4)), (uVar8 & 0x3fff) == 0)) {
    if (0x4000 < (uVar8 & 0x7ffc000)) {
      (**(code **)(*(int *)this + 0xc))();
    }
    FUN_0056f130();
  }
  bVar10 = DAT_007a0be0 == 0;
  *(undefined4 *)((int)this + 0x54) = 1;
  if (bVar10) {
    FUN_005737c0();
  }
  puVar5 = FUN_00573720();
  uVar6 = FUN_0056e300(0x800,0x10,0,0,(undefined4 *)(puVar5 + 8));
  iVar7 = *(int *)((int)this + 0x80);
  *(undefined4 *)((int)this + 0x70) = uVar6;
  FUN_00640c60();
  piVar4 = *(int **)(iVar7 + 8);
  FUN_00640c60();
  FUN_006414b0(*piVar4,uVar6,0x800);
  InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)((int)this + 4) + 4) + 8 + (int)this),0x4000);
  if ((*(uint *)((int)this + *(int *)(*(int *)((int)this + 4) + 4) + 8) & 0x40000000) == 0) {
    iVar7 = FUN_0056f040(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this);
    pvVar9 = this;
    if (iVar7 != 0) goto LAB_006a36da;
  }
  else {
    FUN_0056f130();
    this = (void *)0x0;
  }
  pvVar9 = (void *)0x0;
LAB_006a36da:
  FUN_00639880();
  FUN_00639b10();
  if (pvVar9 != (void *)0x0) {
    piVar4 = (int *)(*(int *)(*(int *)((int)pvVar9 + 4) + 4) + 4 + (int)pvVar9);
    uVar8 = InterlockedDecrement(piVar4 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (this != (void *)0x0) {
    FUN_0056f130();
  }
  return;
}

