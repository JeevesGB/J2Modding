// FUN_006552c0 at 006552c0

void FUN_006552c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  iVar3 = DAT_007b87dc;
  if (DAT_007b87dc != *param_1) {
    if (DAT_007b87dc != 0) {
      InterlockedExchangeAdd((LONG *)(DAT_007b87dc + 4),0x4000);
    }
    iVar1 = *param_1;
    *param_1 = iVar3;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  uVar5 = 0;
  if (param_1[1] != 0) {
    piVar6 = param_1 + 3;
    do {
      piVar2 = (int *)piVar6[-1];
      if (piVar2 != (int *)0x0) {
        piVar6[-1] = 0;
        uVar4 = InterlockedDecrement(piVar2 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        *piVar6 = 0;
        uVar4 = InterlockedDecrement(piVar2 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 0xb;
    } while (uVar5 < (uint)param_1[1]);
  }
  return;
}

