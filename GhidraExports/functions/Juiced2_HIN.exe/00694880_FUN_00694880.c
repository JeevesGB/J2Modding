// FUN_00694880 at 00694880

void FUN_00694880(int *param_1)

{
  uint *Addend;
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  LONG LVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = param_1[1] - *param_1 >> 2;
  uVar8 = 0;
  if (uVar7 == 0) {
    param_1[1] = *param_1;
    return;
  }
  do {
    piVar1 = (int *)(*param_1 + uVar8 * 4);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      Addend = (uint *)(piVar2 + 1);
      LVar6 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar4 = *Addend;
        pcVar5 = *(code **)(*piVar2 + 8);
        *Addend = 0xd0d0d0d0;
        (*pcVar5)(~(uVar4 >> 0x1f) & 1);
      }
      *piVar1 = 0;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < uVar7);
  param_1[1] = *param_1;
  return;
}

