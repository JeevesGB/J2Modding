// FUN_0066d5b0 at 0066d5b0

void FUN_0066d5b0(int *param_1)

{
  uint *Addend;
  int iVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  LONG LVar5;
  int iVar6;
  int local_4;
  
  local_4 = (param_1[1] - *param_1) / 0x24;
  if (local_4 != 0) {
    iVar6 = 0;
    do {
      iVar1 = *param_1;
      piVar2 = *(int **)(iVar1 + iVar6);
      if (piVar2 != (int *)0x0) {
        Addend = (uint *)(piVar2 + 1);
        LVar5 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar3 = *Addend;
          pcVar4 = *(code **)(*piVar2 + 8);
          *Addend = 0xd0d0d0d0;
          (*pcVar4)(~(uVar3 >> 0x1f) & 1);
        }
        *(undefined4 *)(iVar1 + iVar6) = 0;
      }
      iVar6 = iVar6 + 0x24;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = *param_1;
  return;
}

