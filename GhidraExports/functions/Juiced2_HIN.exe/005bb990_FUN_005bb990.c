// FUN_005bb990 at 005bb990

undefined4 __fastcall FUN_005bb990(int *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  LONG LVar6;
  uint uVar7;
  int *piVar8;
  
  iVar3 = param_1[9];
  while ((iVar3 != 0 && (iVar3 = (*(code *)**(undefined4 **)param_1[9])(), iVar3 != 0))) {
    if (*(int *)(param_1[9] + 0xc) == 2) {
      FUN_005bbf80();
    }
    piVar4 = (int *)param_1[9];
    piVar8 = (int *)(*(int *)(piVar4[1] + 4) + piVar4[1]);
    iVar3 = piVar4[2] + 1;
    (**(code **)(*piVar4 + 8))();
    if ((int *)param_1[9] != (int *)0x0) {
      (**(code **)(*(int *)param_1[9] + 4))();
    }
    if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
      param_1[9] = 0;
    }
    else {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
      piVar4 = param_1;
      if ((param_1[1] & 0x40000000U) != 0) {
        FUN_0056f130();
        piVar4 = (int *)0x0;
      }
      puVar5 = FUN_005bbc40(piVar8,piVar4,iVar3);
      param_1[9] = (int)puVar5;
    }
    iVar3 = param_1[9];
  }
  uVar7 = param_1[4] - param_1[3];
  piVar4 = (int *)param_1[3];
  do {
    if (((uVar7 & 0xfffffffc) == 0) || (piVar4 == (int *)param_1[4])) goto LAB_005bbb5d;
    piVar1 = (int *)*piVar4;
    piVar8 = piVar4 + 1;
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    iVar3 = FUN_005bb990(piVar1);
    if (iVar3 != 0) {
      FUN_005bb7c0((int)piVar1);
      if (piVar8 == (int *)param_1[4]) {
        FUN_005a89b0((int)(param_1 + 3),piVar4,piVar4 + 1);
        FUN_005f8c70();
LAB_005bbb5d:
        if (((param_1[9] == 0) && ((param_1[4] - param_1[3] & 0xfffffffcU) == 0)) &&
           (param_1[10] == 0)) {
          return 1;
        }
        return 0;
      }
      FUN_005a89b0((int)(param_1 + 3),piVar4,piVar8);
    }
    if (piVar1 != (int *)0x0) {
      lpAddend = piVar1 + 1;
      uVar7 = InterlockedDecrement(lpAddend);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd(lpAddend,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = -0x2f2f2f30;
          (*pcVar2)();
        }
      }
    }
    uVar7 = param_1[4] - param_1[3];
    piVar4 = piVar8;
  } while( true );
}

