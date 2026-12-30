// FUN_005a8340 at 005a8340

void FUN_005a8340(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int in_EAX;
  uint uVar5;
  LONG LVar6;
  int *piVar7;
  
  piVar7 = *(int **)(in_EAX + 0x48);
  do {
    if (piVar7 == *(int **)(in_EAX + 0x4c)) {
LAB_005a83ed:
      if (param_1 != (int *)0x0) {
        lpAddend = (uint *)(param_1 + 1);
        uVar5 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*param_1 + 0xc))();
          }
          LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *lpAddend;
            pcVar4 = *(code **)(*param_1 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar4)(~(uVar5 >> 0x1f) & 1);
          }
        }
      }
      return;
    }
    if ((int *)*piVar7 == param_1) {
      piVar1 = (int *)*piVar7;
      if (piVar1 != (int *)0x0) {
        *piVar7 = 0;
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_005a89b0(in_EAX + 0x48,piVar7,piVar7 + 1);
      iVar2 = *(int *)(in_EAX + 0x50);
      if (*(int *)(in_EAX + 0x4c) == *(int *)(in_EAX + 0x48) + iVar2 * 4) {
        uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
        if (iVar2 == 0) {
          uVar5 = 1;
        }
        FUN_005a8810(uVar5);
      }
      puVar3 = *(undefined4 **)(in_EAX + 0x4c);
      *(undefined4 **)(in_EAX + 0x4c) = puVar3 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_1;
        if (param_1 == (int *)0x0) {
          return;
        }
        InterlockedIncrement(param_1 + 1);
      }
      goto LAB_005a83ed;
    }
    piVar7 = piVar7 + 1;
  } while( true );
}

