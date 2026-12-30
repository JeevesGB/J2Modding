// FUN_0066d7f0 at 0066d7f0

void FUN_0066d7f0(int *param_1)

{
  uint *Addend;
  int iVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  LONG LVar6;
  uint uVar7;
  
  uVar5 = param_1[1] - *param_1 >> 2;
  uVar7 = 0;
  if (uVar5 != 0) {
    do {
      iVar1 = *param_1;
      piVar2 = *(int **)(iVar1 + uVar7 * 4);
      if (piVar2 != (int *)0x0) {
        Addend = (uint *)(piVar2 + 1);
        LVar6 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar3 = *Addend;
          pcVar4 = *(code **)(*piVar2 + 8);
          *Addend = 0xd0d0d0d0;
          (*pcVar4)(~(uVar3 >> 0x1f) & 1);
        }
        *(undefined4 *)(iVar1 + uVar7 * 4) = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = *param_1;
  return;
}

