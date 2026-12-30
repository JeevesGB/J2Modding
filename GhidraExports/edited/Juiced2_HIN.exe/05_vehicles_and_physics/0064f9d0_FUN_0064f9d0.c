// FUN_0064f9d0 at 0064f9d0

void __thiscall FUN_0064f9d0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  code *pcVar8;
  
  piVar4 = param_2;
  piVar3 = param_1;
  FUN_00650870();
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f000000;
  if ((piVar4 == (int *)0x0) || (piVar4 == (int *)0x1)) {
    piVar5 = (int *)(piVar3[0x401] + 0x11c);
  }
  else {
    piVar5 = (int *)(piVar3[0x401] + 0x120);
  }
  piVar5 = (int *)*piVar5;
  param_2 = piVar5;
  if (piVar5 != (int *)0x0) {
    InterlockedIncrement(piVar5 + 1);
  }
  piVar6 = (int *)FUN_00660a20((int *)&param_2,(int *)&param_1);
  iVar1 = *piVar6;
  pcVar8 = InterlockedDecrement_exref;
  if (iVar1 != piVar3[(int)piVar4 + 0x402]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)piVar3[(int)piVar4 + 0x402];
    piVar3[(int)piVar4 + 0x402] = *piVar6;
    pcVar8 = InterlockedDecrement_exref;
    piVar5 = param_2;
    if ((piVar2 != (int *)0x0) &&
       (uVar7 = InterlockedDecrement(piVar2 + 1), piVar5 = param_2, (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
      piVar5 = param_2;
    }
  }
  if ((this != (void *)0x0) && (uVar7 = (*pcVar8)((int)this + 4), (uVar7 & 0x3fff) == 0)) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*(int *)this + 0xc))();
    }
    FUN_0056f130();
    piVar5 = param_2;
  }
  if ((piVar5 != (int *)0x0) && (uVar7 = (*pcVar8)(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar3 = param_1;
  uVar7 = (*pcVar8)(param_1 + 1);
  if ((uVar7 & 0x3fff) == 0) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

