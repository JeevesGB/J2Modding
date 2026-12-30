// FUN_005bf250 at 005bf250

void FUN_005bf250(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    InterlockedIncrement(param_2 + 1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  FUN_005c48f0(piVar2);
  FUN_0056f130();
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    if (param_2 != (int *)0x0) {
      InterlockedExchangeAdd(param_2 + 1,0x4000);
    }
    *puVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20);
    puVar3[1] = param_2;
    if (param_2 != (int *)0x0) {
      InterlockedExchangeAdd(param_2 + 1,0x4000);
      FUN_0056f130();
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  FUN_005c0c40(puVar3);
  if (iVar1 != 0) {
    FUN_0056f130();
  }
  if ((param_2 != (int *)0x0) && (uVar4 = InterlockedDecrement(param_2 + 1), (uVar4 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

