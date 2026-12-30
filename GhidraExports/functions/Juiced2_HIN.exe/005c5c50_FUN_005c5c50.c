// FUN_005c5c50 at 005c5c50

void __thiscall FUN_005c5c50(void *this,int *param_1)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)FUN_005bb650(this,in_EAX);
  iVar1 = *piVar2;
  if (iVar1 != param_1[0x1a]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = param_1[0x1a];
    param_1[0x1a] = *piVar2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  if (param_1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

