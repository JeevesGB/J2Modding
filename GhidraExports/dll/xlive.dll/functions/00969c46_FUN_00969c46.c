// FUN_00969c46 at 00969c46

void FUN_00969c46(int *param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  bool bVar9;
  int local_8;
  
  iVar8 = 0;
  piVar2 = (int *)param_1[1];
  local_8 = 0;
  do {
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar2;
    }
    if (iVar4 <= iVar8) goto LAB_00969cc3;
    iVar4 = (int)piVar2 + piVar2[1] * iVar8 + 8;
    puVar5 = *(ushort **)(*(int *)(iVar4 + 4) + 0x10);
    puVar7 = &DAT_00459d34;
    do {
      uVar1 = *puVar5;
      bVar9 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00969ca7:
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00969cac;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar9 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00969ca7;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar6 = 0;
LAB_00969cac:
    if (iVar6 == 0) {
      FUN_00969df6(iVar4,&local_8);
      if (local_8 == 0) {
LAB_00969cc3:
        local_8 = *param_1;
      }
      uVar3 = *(undefined4 *)(param_2 + 8);
      FUN_00961375(param_2,&DAT_0045f620,local_8);
      FUN_00969b9b(param_1,param_2);
      iVar8 = 0;
      while( true ) {
        piVar2 = (int *)param_1[2];
        if (piVar2 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar2;
        }
        if (iVar4 <= iVar8) break;
        FUN_00969c46((int)piVar2 + piVar2[1] * iVar8 + 8,param_2);
        iVar8 = iVar8 + 1;
      }
      FUN_0096938e(uVar3);
      return;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}

