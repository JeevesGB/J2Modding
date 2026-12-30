// FUN_004fca2e at 004fca2e

void __thiscall FUN_004fca2e(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_005702b0("All");
  uVar3 = 0;
  if (iVar2 == 0) {
    do {
      FUN_004fc91d(this,uVar3);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 10);
  }
  else {
    do {
      iVar2 = FUN_005702b0(pcVar1);
      if (iVar2 == 0) goto LAB_004fca7e;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 10);
    uVar3 = 10;
LAB_004fca7e:
    FUN_004fc91d(this,uVar3);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + 0x54) = 1;
  return;
}

