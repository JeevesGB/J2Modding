// FUN_0044f603 at 0044f603

void __thiscall FUN_0044f603(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    return;
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = (int *)*piVar1;
  iVar4 = 0;
  if (piVar3 != piVar1) {
    do {
      if (piVar3[2] == *param_1) {
        iVar4 = iVar4 + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar1);
    if (iVar4 != 0) goto LAB_0044f664;
  }
  piVar3 = (int *)FUN_00454a17();
  if ((piVar3 + 2 != (int *)0x0) && (iVar4 = *param_1, piVar3[2] = iVar4, iVar4 != 0)) {
    FUN_0056f0c0();
  }
  puVar2 = (undefined4 *)piVar1[1];
  piVar3[1] = (int)puVar2;
  *piVar3 = (int)piVar1;
  *puVar2 = piVar3;
  piVar1[1] = (int)piVar3;
  *(void **)(*param_1 + 0x20) = this;
LAB_0044f664:
  (**(code **)(*(int *)*param_1 + 0x24))(0);
  return;
}

