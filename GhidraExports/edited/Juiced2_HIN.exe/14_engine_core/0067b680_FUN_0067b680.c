// FUN_0067b680 at 0067b680

void FUN_0067b680(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < (int)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) & 0xfffffffcU)) {
    do {
      piVar3 = param_2;
      if (param_2 != (int *)0x0) {
        InterlockedIncrement(param_2 + 1);
      }
      FUN_0067a330(piVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
  }
  if ((param_2 != (int *)0x0) && (uVar1 = InterlockedDecrement(param_2 + 1), (uVar1 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

