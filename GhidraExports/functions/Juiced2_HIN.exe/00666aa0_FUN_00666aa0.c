// FUN_00666aa0 at 00666aa0

void __thiscall FUN_00666aa0(void *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar2 = param_2;
  *(void **)(*param_2 + 0x1000) = this;
  piVar7 = (int *)*param_2;
  uVar4 = 0;
  if (piVar7[0x400] == 0) {
    if (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 2 != 0) {
      piVar2 = *(int **)(param_1 + 0x98);
      piVar6 = piVar2;
      while ((int *)*piVar6 != piVar7) {
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 1;
        if ((uint)(*(int *)(param_1 + 0x9c) - (int)piVar2 >> 2) <= uVar4) {
          return;
        }
      }
      FUN_0065a070(piVar2[uVar4]);
      iVar1 = *(int *)(param_1 + 0x9c);
      iVar3 = *(int *)(iVar1 + -4);
      piVar7 = (int *)(*(int *)(param_1 + 0x98) + uVar4 * 4);
      if (iVar3 != *piVar7) {
        if (iVar3 != 0) {
          InterlockedExchangeAdd((LONG *)(iVar3 + 4),0x4000);
        }
        iVar3 = *piVar7;
        *piVar7 = *(int *)(iVar1 + -4);
        if (iVar3 != 0) {
          FUN_0056f130();
        }
      }
      if (*(int *)(*(int *)(param_1 + 0x9c) + -4) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + -4) = 0;
        FUN_0056f130();
      }
      if (*(uint *)(param_1 + 0x98) < *(uint *)(param_1 + 0x9c)) {
        piVar7 = (int *)(*(uint *)(param_1 + 0x9c) - 4);
        *(int **)(param_1 + 0x9c) = piVar7;
        if (*piVar7 != 0) {
          FUN_0056f130();
          *piVar7 = 0;
        }
      }
    }
  }
  else {
    piVar6 = (int *)(param_1 + 0x98);
    if (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 2 != 0) {
      piVar5 = (int *)*piVar6;
      do {
        if (piVar7 == (int *)*piVar5) break;
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar4 < (uint)(*(int *)(param_1 + 0x9c) - *piVar6 >> 2));
    }
    if (uVar4 == *(int *)(param_1 + 0x9c) - *piVar6 >> 2) {
      if (piVar7 != (int *)0x0) {
        InterlockedExchangeAdd(piVar7 + 1,0x4000);
      }
      param_2 = piVar7;
      FUN_0066d790((int *)&param_2);
      if (piVar7 != (int *)0x0) {
        FUN_0056f130();
      }
      *(undefined4 *)(*piVar2 + 0xf78) = 0;
      iVar1 = *piVar2;
      *(undefined4 *)(iVar1 + 0xf84) = 0;
      *(undefined4 *)(iVar1 + 0xf80) = 0;
      *(undefined4 *)(iVar1 + 0xf7c) = 0;
      piVar2 = (int *)*piVar2;
      if (piVar2 != (int *)0x0) {
        InterlockedExchangeAdd(piVar2 + 1,0x4000);
      }
      param_2 = piVar2;
      FUN_00666f00(param_1,(int *)&param_2);
      if (piVar2 != (int *)0x0) {
        FUN_0056f130();
        return;
      }
    }
  }
  return;
}

