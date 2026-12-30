// FUN_005c6a70 at 005c6a70

void __thiscall FUN_005c6a70(void *this,undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = *(int *)((int)this + 0x44);
  if (iVar6 != *(int *)((int)this + 0x48)) {
    do {
      piVar2 = *(int **)(iVar6 + 4);
      if ((piVar2 != (int *)0x0) &&
         (iVar3 = FUN_0056f040(*(int *)(piVar2[2] + 4) + 8 + (int)piVar2), iVar3 != 0)) {
        InterlockedIncrement((LONG *)(*(int *)(piVar2[2] + 4) + 0xc + (int)piVar2));
        iVar3 = *(int *)(piVar2[2] + 4);
        puVar1 = (uint *)((int)piVar2 + iVar3 + 0xc);
        if ((*(uint *)((int)piVar2 + iVar3 + 0xc) & 0x40000000) == 0) {
          LOCK();
          *puVar1 = *puVar1 | 0x8000000;
          UNLOCK();
          piVar5 = piVar2;
        }
        else {
          uVar4 = InterlockedDecrement((LONG *)((int)piVar2 + iVar3 + 0xc));
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*(int *)((int)piVar2 + iVar3 + 8) + 0xc))();
            }
            FUN_0056f130();
          }
          piVar5 = (int *)0x0;
        }
        (**(code **)(*piVar5 + 0x60))(param_1,param_2);
        piVar5 = (int *)(*(int *)(piVar5[2] + 4) + 8 + (int)piVar5);
        uVar4 = InterlockedDecrement(piVar5 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar2 = (int *)(*(int *)(piVar2[2] + 4) + 8 + (int)piVar2);
        uVar4 = InterlockedDecrement(piVar2 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      iVar6 = iVar6 + 8;
    } while (iVar6 != *(int *)((int)this + 0x48));
  }
  return;
}

