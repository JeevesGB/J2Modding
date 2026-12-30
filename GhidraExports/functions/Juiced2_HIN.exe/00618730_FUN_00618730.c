// FUN_00618730 at 00618730

void FUN_00618730(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  int *piStack_44;
  uint uStack_40;
  int *piStack_3c;
  int iStack_20;
  undefined1 auStack_14 [20];
  
  bVar5 = DAT_007a0ce8 != 0;
  DAT_007a0ce8 = 0;
  if (bVar5) {
    DAT_007a0cec = 1;
  }
  uVar4 = 0;
  param_1[0x11] = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      if ((&DAT_0079d7f0)[uVar4] != 0) {
        (&DAT_0079d7f0)[uVar4] = 0;
        goto LAB_00618773;
      }
    }
    else {
LAB_00618773:
      piStack_44 = *(int **)(param_1[5] + 8);
      piStack_3c = (int *)0x0;
      uStack_40 = uVar4;
      (**(code **)(*piStack_44 + 0x104))();
    }
    uVar4 = uVar4 + 1;
    bVar5 = uVar4 < 0x10;
    if (0xf < (int)uVar4) {
      piStack_3c = *(int **)(param_1[5] + 8);
      uStack_40 = 0x61879e;
      (**(code **)(*piStack_3c + 0xa4))();
      uStack_40 = param_1[8];
      piStack_44 = (int *)0x0;
      (**(code **)(**(int **)(param_1[5] + 8) + 0x94))(*(int **)(param_1[5] + 8));
      (**(code **)(**(int **)(param_1[5] + 8) + 0x9c))(*(int **)(param_1[5] + 8));
      iVar2 = *(int *)param_1[0x13];
      uVar3 = (**(code **)(*param_1 + 4))(auStack_14);
      (**(code **)(iVar2 + 0x2c))(param_1[0x15],uVar3);
      if (iStack_20 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iStack_20 + 8) + 4) + 8 + iStack_20);
        uVar4 = InterlockedDecrement(piVar1 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piStack_44 = (int *)0x3f800000;
      uStack_40 = 0x3f800000;
      piStack_3c = (int *)0x0;
      FUN_00618920(&stack0xffffffd4,param_1,param_1[0x13],(float *)&piStack_3c,(float *)&piStack_44)
      ;
      DAT_00781088 = 0;
      if (DAT_007a0d5c != 0) {
        Ordinal_5002();
        FUN_005f5e60();
      }
      (**(code **)(**(int **)(param_1[5] + 8) + 0xa8))(*(int **)(param_1[5] + 8));
      DAT_007a0ce8 = 0;
      DAT_007a0cec = 0;
      if ((DAT_007b3710 != (int *)0x0) &&
         ((**(code **)(*DAT_007b3710 + 0x24))(), piVar1 = DAT_007b3710, DAT_007b3710 != (int *)0x0))
      {
        DAT_007b3710 = (int *)0x0;
        piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
        uVar4 = InterlockedDecrement(piVar1 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      return;
    }
  } while( true );
}

