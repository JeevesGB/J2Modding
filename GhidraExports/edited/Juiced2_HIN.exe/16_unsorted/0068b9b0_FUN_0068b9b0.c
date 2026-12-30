// FUN_0068b9b0 at 0068b9b0

int __thiscall FUN_0068b9b0(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  int local_4;
  
  local_4 = (int)this + 0x6e8;
  if (*(int *)((int)this + 0x6a4) == local_4) {
    iVar1 = local_4;
    local_4 = (int)this + 0x6a8;
  }
  else {
    iVar1 = (int)this + 0x6a8;
  }
  piVar2 = *(int **)(iVar1 + 0x20);
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement(piVar2 + 1);
  }
  if ((piVar2 != param_1) ||
     (((*(float *)(iVar1 + 0x3c) <= 0.0 && (*(float *)(iVar1 + 0x38) <= 0.0)) ||
      (*(int *)(iVar1 + 0x24) != 0)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((piVar2 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar2 + 1), (uVar4 & 0x3fff) == 0)) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  if (!bVar3) {
    piVar2 = *(int **)(local_4 + 0x20);
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement(piVar2 + 1);
    }
    if ((piVar2 != param_1) ||
       (((*(float *)(local_4 + 0x3c) <= 0.0 && (*(float *)(local_4 + 0x38) <= 0.0)) ||
        (*(int *)(local_4 + 0x24) != 0)))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((piVar2 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar2 + 1), (uVar4 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    if (!bVar3) {
      if ((param_1 != (int *)0x0) &&
         (uVar4 = InterlockedDecrement(param_1 + 1), (uVar4 & 0x3fff) == 0)) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*param_1 + 0xc))();
        }
        FUN_0056f130();
      }
      return 0;
    }
    if ((param_1 != (int *)0x0) &&
       (uVar4 = InterlockedDecrement(param_1 + 1), (uVar4 & 0x3fff) == 0)) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
    return local_4;
  }
  if ((param_1 != (int *)0x0) && (uVar4 = InterlockedDecrement(param_1 + 1), (uVar4 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*param_1 + 0xc))();
    }
    FUN_0056f130();
  }
  return iVar1;
}

