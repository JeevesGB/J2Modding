// FUN_006a1800 at 006a1800

void FUN_006a1800(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  int unaff_ESI;
  undefined4 unaff_EDI;
  uint local_c;
  
  piVar1 = *(int **)(in_EAX + 100);
  iVar2 = *(int *)(in_EAX + 0x74);
  iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 4) + 8);
  if (DAT_007a0e14 != iVar3) {
    piVar4 = *(int **)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar4 + 0x15c))(piVar4,iVar3);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 4) + 8);
  }
  if (*piVar1 != 0) {
    iVar2 = *(int *)(piVar1[5] + 4);
    piVar4 = (int *)(piVar1[5] + 0xc);
    *piVar4 = *piVar4 + 1;
    local_c = 0;
    while( true ) {
      iVar3 = *piVar1;
      iVar9 = *(int *)(iVar3 + 0x10);
      if ((iVar9 == 0) ||
         (iVar9 = *(int *)(iVar9 + 0x1c), iVar6 = FUN_005dcac0(),
         *(uint *)(iVar6 * 0x2c + 0x1c + *(int *)(iVar9 + 0x34)) <= local_c)) break;
      FUN_005da770(iVar3,local_c);
      iVar3 = piVar1[3];
      if (piVar1[1] == 7) {
        piVar4 = (int *)piVar1[6];
        if (piVar4 != (int *)0x0) {
          InterlockedIncrement((LONG *)(*(int *)(piVar4[1] + 4) + 8 + (int)piVar4));
        }
        iVar9 = param_1;
        pvVar7 = (void *)(**(code **)(*piVar4 + 4))(param_1,param_2 * 4,1);
        if (pvVar7 != (void *)0x0) {
          _memcpy(pvVar7,(void *)(iVar3 * param_1 + iVar2),piVar1[3] * iVar2 * 4);
        }
        (**(code **)(*piVar4 + 8))();
        piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
        uVar8 = InterlockedDecrement(piVar4 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        iVar3 = piVar1[6];
        (**(code **)(*piVar4 + 400))
                  (piVar4,0,*(undefined4 *)(*(int *)(iVar3 + 8) + 8),0,*(undefined4 *)(iVar3 + 0x4c)
                  );
        iVar6 = *(int *)(DAT_007d472c + 0x1d0);
        iVar5 = *(int *)(**(int **)(iVar6 + 8) + 8);
        DAT_0079e748 = iVar3;
        if (DAT_0079e744 != iVar5) {
          piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
          DAT_0079e744 = iVar5;
          (**(code **)(*piVar4 + 0x1a0))(piVar4,iVar5);
        }
        piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        DAT_007a0e10 = iVar6;
        (**(code **)(*piVar4 + 0x148))(piVar4,4,0,0,iVar9,0,unaff_ESI * 2);
        local_c = local_c + 1;
      }
      else {
        iVar9 = 0;
        switch(piVar1[1]) {
        case 2:
          iVar9 = param_2 * 2;
          break;
        case 3:
          iVar9 = param_2 + 1;
          break;
        case 4:
          iVar9 = param_2 * 3;
          break;
        case 5:
          iVar9 = param_2 + 2;
        }
        piVar4 = (int *)piVar1[6];
        if (piVar4 != (int *)0x0) {
          InterlockedIncrement((LONG *)(*(int *)(piVar4[1] + 4) + 8 + (int)piVar4));
        }
        pvVar7 = (void *)(**(code **)(*piVar4 + 4))(param_1,iVar9,1);
        if (pvVar7 != (void *)0x0) {
          _memcpy(pvVar7,(void *)(iVar3 * param_1 + iVar2),piVar1[3] * iVar9);
        }
        (**(code **)(*piVar4 + 8))();
        piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
        uVar8 = InterlockedDecrement(piVar4 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        iVar3 = piVar1[6];
        (**(code **)(*piVar4 + 400))
                  (piVar4,0,*(undefined4 *)(*(int *)(iVar3 + 8) + 8),0,*(undefined4 *)(iVar3 + 0x4c)
                  );
        piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        DAT_0079e748 = iVar3;
        (**(code **)(*piVar4 + 0x144))(piVar4,piVar1[1],unaff_EDI,unaff_ESI);
        local_c = local_c + 1;
      }
    }
    *(int *)(piVar1[5] + 0xc) = *(int *)(piVar1[5] + 0xc) + -1;
  }
  return;
}

