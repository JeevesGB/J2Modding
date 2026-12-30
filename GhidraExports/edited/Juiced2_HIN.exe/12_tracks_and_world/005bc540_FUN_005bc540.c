// FUN_005bc540 at 005bc540

undefined4 __fastcall FUN_005bc540(int param_1)

{
  uint *Addend;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  float fVar6;
  int *local_8;
  
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_005bbf80();
  }
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x14) == 0) {
    return 1;
  }
  piVar1 = (int *)FUN_0067e870(0x7c7764,0);
  piVar1 = (int *)*piVar1;
  Addend = (uint *)(piVar1 + 1);
  piVar1[4] = *(int *)(iVar3 + 0x54);
  puVar5 = Addend;
  InterlockedExchangeAdd((LONG *)Addend,0x4000);
  if ((*Addend & 0x40000000) == 0) {
    puVar5 = (uint *)0x5bc65e;
    iVar3 = FUN_0056f040((int)piVar1);
    piVar4 = piVar1;
    if (iVar3 != 0) goto LAB_005bc5af;
  }
  else {
    FUN_0056f130();
    piVar4 = (int *)0x0;
  }
  piVar1 = (int *)0x0;
LAB_005bc5af:
  if (piVar4 != (int *)0x0) {
    FUN_0056f130();
  }
  if (piVar1 != (int *)0x0) {
    puVar5 = (uint *)0x5bc5c8;
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_8 != (int *)0x0) {
    puVar5 = (uint *)0x5bc5fb;
    uVar2 = InterlockedDecrement(local_8 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*local_8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  fVar6 = 1.0;
  FUN_0067e870(0x7c7764,0);
  FUN_0068c080(*(int *)(param_1 + 0x14),(int *)puVar5,fVar6);
  return 1;
}

