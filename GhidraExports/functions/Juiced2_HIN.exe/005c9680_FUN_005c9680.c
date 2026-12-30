// FUN_005c9680 at 005c9680

void __thiscall FUN_005c9680(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  if (iVar2 != *(int *)((int)this + 0x99c)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    iVar2 = *(int *)((int)this + 0x99c);
    *(int *)((int)this + 0x99c) = *param_1;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

