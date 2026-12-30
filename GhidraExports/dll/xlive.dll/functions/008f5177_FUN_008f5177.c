// FUN_008f5177 at 008f5177

void __thiscall FUN_008f5177(int param_1,int **param_2,undefined4 param_3,undefined4 param_4)

{
  int ***pppiVar1;
  int **ppiVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int ****ppppiVar6;
  int ****ppppiVar7;
  int ***pppiVar8;
  int *piVar9;
  int ***local_10;
  int ***local_c;
  
  if ((*(uint *)(param_1 + 4) & 0x4000000) != 0) {
    FUN_008f0cd4(param_1);
    pppiVar1 = (int ***)(param_1 + 0xb2c);
    pppiVar8 = (int ***)*pppiVar1;
    local_10 = (int ***)&local_10;
    local_c = local_10;
    if (pppiVar8 != pppiVar1) {
      do {
        if (pppiVar8[2] == param_2) {
          if (pppiVar8[3] == (int **)0xffffffff) {
            if (((uint)pppiVar8[10] & 0x200) != 0) goto LAB_008f51eb;
          }
          else {
            pppiVar8[3] = (int **)0xffffffff;
          }
          FUN_008f1bef(0xfbffffff,0);
          FUN_008f506c(pppiVar8,1,param_4);
          pppiVar8 = (int ***)*pppiVar1;
        }
        else {
LAB_008f51eb:
          pppiVar8 = (int ***)*pppiVar8;
        }
      } while (pppiVar8 != pppiVar1);
      if ((int ****)local_10 != &local_10) {
        *local_c = (int **)local_10;
        local_10[1] = (int **)local_c;
        pppiVar8 = (int ***)*local_c;
        ppiVar2 = *(int ***)(param_1 + 0xb30);
        *ppiVar2 = (int *)pppiVar8;
        pppiVar8[1] = ppiVar2;
        *local_c = (int **)pppiVar1;
        local_10 = (int ***)&local_10;
        *(int ****)(param_1 + 0xb30) = local_c;
        local_c = local_10;
      }
    }
    pppiVar1 = (int ***)(param_1 + 0xb34);
    pppiVar8 = (int ***)*pppiVar1;
    ppppiVar6 = (int ****)local_10;
    ppppiVar7 = (int ****)local_c;
    while (local_10 = (int ***)ppppiVar6, local_c = (int ***)ppppiVar7, pppiVar8 != pppiVar1) {
      if (pppiVar8[2] == param_2) {
        if (pppiVar8[3] == (int **)0xffffffff) {
          if (((uint)pppiVar8[10] & 0x200) != 0) goto LAB_008f5269;
        }
        else {
          pppiVar8[3] = (int **)0xffffffff;
        }
        FUN_008f1bef(0xfbffffff,0);
        FUN_008f506c(pppiVar8,1,param_4);
        pppiVar8 = (int ***)*pppiVar1;
        ppppiVar6 = (int ****)local_10;
        ppppiVar7 = (int ****)local_c;
      }
      else {
LAB_008f5269:
        pppiVar8 = (int ***)*pppiVar8;
      }
    }
    if (ppppiVar6 != &local_10) {
      *ppppiVar7 = (int ***)ppppiVar6;
      ppppiVar6[1] = (int ***)ppppiVar7;
      pppiVar8 = *ppppiVar7;
      ppiVar2 = *(int ***)(param_1 + 0xb38);
      *ppiVar2 = (int *)pppiVar8;
      pppiVar8[1] = ppiVar2;
      *ppppiVar7 = pppiVar1;
      *(int *****)(param_1 + 0xb38) = ppppiVar7;
    }
    param_1 = (int)param_2 * 0x40 + 0x9e8 + param_1;
    piVar9 = *(int **)(param_1 + 0x18);
    while (piVar9 != (int *)(param_1 + 0x18)) {
      iVar3 = *piVar9;
      piVar4 = (int *)piVar9[1];
      piVar5 = (int *)*piVar9;
      *piVar4 = iVar3;
      *(int **)(iVar3 + 4) = piVar4;
      DeleteCriticalSection((LPCRITICAL_SECTION)(piVar9 + 4));
      FUN_008caa29(piVar9);
      piVar9 = piVar5;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    piVar9 = *(int **)(param_1 + 0x20);
    while (piVar9 != (int *)(param_1 + 0x20)) {
      iVar3 = *piVar9;
      piVar4 = (int *)piVar9[1];
      piVar5 = (int *)*piVar9;
      *piVar4 = iVar3;
      *(int **)(iVar3 + 4) = piVar4;
      DeleteCriticalSection((LPCRITICAL_SECTION)(piVar9 + 4));
      FUN_008caa29(piVar9);
      piVar9 = piVar5;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_008f15a5();
  }
  return;
}

