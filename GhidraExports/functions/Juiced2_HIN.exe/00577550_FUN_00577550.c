// FUN_00577550 at 00577550

undefined4 * __thiscall
FUN_00577550(void *this,undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (param_3 == 0) {
    param_3 = *(int *)((int)this + 0x28);
  }
  if (*param_4 == 0) {
    param_4 = (int *)((int)this + 0x2c);
  }
  iVar1 = *param_4;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = param_1;
    puVar5[1] = param_2;
    puVar5[2] = param_3;
    puVar5[3] = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    puVar5[4] = 0;
  }
  iVar2 = **(int **)((int)this + 0x20);
  piVar4 = FUN_00571db0();
  piVar4 = (int *)FUN_0056e300(0xc,0x10,0,0,piVar4);
  if (piVar4 + 2 != (int *)0x0) {
    piVar4[2] = (int)puVar5;
  }
  puVar3 = *(undefined4 **)(iVar2 + 4);
  *piVar4 = iVar2;
  piVar4[1] = (int)puVar3;
  *puVar3 = piVar4;
  *(int **)(iVar2 + 4) = piVar4;
  if (iVar1 != 0) {
    InterlockedDecrement((LONG *)(iVar1 + 4));
  }
  return puVar5;
}

