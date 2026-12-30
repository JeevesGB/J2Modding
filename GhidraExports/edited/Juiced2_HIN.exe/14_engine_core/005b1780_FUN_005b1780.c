// FUN_005b1780 at 005b1780

void __thiscall FUN_005b1780(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)param_1[1]) {
    while ((void *)*piVar3 != this) {
      piVar3 = piVar3 + 1;
      if (piVar3 == (int *)param_1[1]) {
        return;
      }
    }
    piVar1 = (int *)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    FUN_005cea60(piVar3 + 1,piVar3);
  }
  return;
}

