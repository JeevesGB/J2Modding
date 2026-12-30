// FUN_00531850 at 00531850

undefined4 FUN_00531850(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar4 = param_2;
  iVar3 = param_1;
  if (*(int **)(param_2 + 0x168) != (int *)0x0) {
    piStack_28 = (int *)0x531876;
    iVar5 = (**(code **)(**(int **)(param_2 + 0x168) + 100))();
    if (iVar5 != 0x10) {
      piStack_28 = &param_1;
      iStack_2c = *(int *)(iVar4 + 0x160);
      piStack_30 = *(int **)(iVar4 + 0x15c);
      bVar2 = false;
      iVar5 = (**(code **)(**(int **)(iVar3 + 0x18c) + 0xd4))();
      if (iVar5 != 0) {
        bVar2 = true;
        iVar5 = (**(code **)(**(int **)(iVar3 + 0x18c) + 0xd8))
                          (*(undefined4 *)(iVar4 + 0x15c),*(undefined4 *)(iVar4 + 0x160),&piStack_8)
        ;
        if (iVar5 != 1) {
          return 3;
        }
      }
      uStack_4 = 0;
      if (bVar2) {
        (**(code **)(**(int **)(iVar4 + 0x168) + 0x78))(&uStack_4);
        iVar5 = (**(code **)(*piStack_8 + 0x5c))(uStack_c);
        if (iVar5 != 0) {
          iVar6 = (**(code **)(**(int **)(iVar3 + 0x18c) + 0x94))(iVar5,&stack0xffffffe0);
          if (iVar6 != 0) {
            return 3;
          }
          piVar1 = (int *)(iVar4 + 0x1e8);
          if (piStack_28 == (int *)0x0) {
            *piVar1 = iVar5;
          }
          else {
            *piVar1 = piStack_28[0x7a];
            FUN_00536c40((int)piStack_28);
            (**(code **)(**(int **)(iVar3 + 0x18c) + 0x30))(piStack_28[0x7a],1);
            (**(code **)(**(int **)(iVar3 + 0x18c) + 0x90))(piStack_30[0x7a],0);
            piStack_28[0x7a] = 0;
          }
          (**(code **)(**(int **)(iVar3 + 0x18c) + 0xe0))(piVar1);
          uVar7 = *(undefined4 *)(iVar4 + 0x15c);
          (**(code **)(**(int **)(iVar3 + 0x18c) + 0xe4))
                    (*piVar1,uVar7,*(undefined4 *)(iVar4 + 0x160));
          (**(code **)(**(int **)(iVar3 + 0x18c) + 0xe8))(*piVar1,0);
          (**(code **)(*unaff_EDI + 0x60))(piStack_28,*piVar1);
          if (*(int *)(iVar4 + 0x178) == 1) {
            uVar7 = 2;
          }
          return uVar7;
        }
      }
      puVar8 = auStack_10;
      iVar5 = (**(code **)(**(int **)(iVar3 + 0x18c) + 0xf0))(0xf,&piStack_14,puVar8);
      if (iVar5 == 0) {
        (**(code **)(**(int **)(iVar3 + 0x18c) + 0x94))(unaff_ESI,&stack0xffffffdc);
        if (iStack_2c != 0) {
          FUN_00530e30(iVar3);
        }
        piVar1 = (int *)(iVar4 + 0x1e8);
        *piVar1 = (int)piStack_28;
        (**(code **)(**(int **)(iVar3 + 0x18c) + 0xe0))(piVar1);
        (**(code **)(**(int **)(iVar3 + 0x18c) + 0xe4))
                  (*piVar1,*(undefined4 *)(iVar4 + 0x15c),*(undefined4 *)(iVar4 + 0x160));
        (**(code **)(**(int **)(iVar3 + 0x18c) + 0xe8))(*piVar1,iStack_2c);
        if (piStack_30 == (int *)0x0) {
          (**(code **)(**(int **)(iVar4 + 0x168) + 0x78))(&piStack_30);
        }
        (**(code **)(*piStack_30 + 0x60))(puVar8,*piVar1);
        return 1;
      }
      (**(code **)(**(int **)(iVar4 + 0x168) + 0x78))(auStack_10);
      (**(code **)(*piStack_14 + 0x44))(unaff_EBX);
    }
  }
  return 3;
}

