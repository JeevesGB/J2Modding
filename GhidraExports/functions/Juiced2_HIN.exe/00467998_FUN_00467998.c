// FUN_00467998 at 00467998

void FUN_00467998(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int extraout_ECX;
  int extraout_EDX;
  uint uVar7;
  uint uVar8;
  undefined4 local_8;
  
  piVar6 = *(int **)(param_1 + 8);
  do {
    if (piVar6 == *(int **)(param_1 + 0xc)) {
      return;
    }
    iVar1 = *piVar6;
    local_8 = 0xffffffff;
    if ((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
       (piVar4 = *(int **)(*(int *)(DAT_007a08e8 + 0x48) + 0x28), piVar4 != (int *)0x0)) {
      uVar8 = piVar4[1] - *piVar4 >> 2;
      uVar7 = 0;
      iVar5 = param_1;
      if (uVar8 != 0) {
        do {
          puVar3 = (undefined4 *)FUN_0041c36f(iVar5,uVar7);
          iVar5 = extraout_ECX;
          if ((iVar1 == puVar3[3]) &&
             (iVar5 = *(int *)(*(int *)(iVar1 + 0x274) + 0x10), *(int *)(iVar5 + 4) == 1)) {
            local_8 = *puVar3;
            break;
          }
          uVar7 = extraout_EDX + 1;
        } while (uVar7 < uVar8);
      }
    }
    if (*(int *)(iVar1 + 0x27c) == 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x2a8);
      piVar4 = FUN_00571db0();
      puVar3 = (undefined4 *)FUN_00401063(0x388,0x10,0,0,piVar4);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_0048241c(puVar3,iVar1,uVar2,(undefined4 *)(iVar1 + 0x14),local_8);
      }
      *(int **)(iVar1 + 0x27c) = piVar4;
      iVar5 = (**(code **)(*piVar4 + 0x4c))();
      if (iVar5 == 0) {
        (**(code **)*piVar4)(1);
        *(undefined4 *)(iVar1 + 0x27c) = 0;
      }
    }
    piVar6 = piVar6 + 1;
  } while( true );
}

