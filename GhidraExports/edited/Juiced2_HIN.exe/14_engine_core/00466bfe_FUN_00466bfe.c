// FUN_00466bfe at 00466bfe

void FUN_00466bfe(int param_1,int *param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(in_EAX + 0x10);
  iVar5 = *(int *)(iVar2 + 4);
  iVar1 = *(int *)(iVar2 + 0x10);
  if ((*(int *)(iVar2 + 4) == 2) || (iVar5 == 4)) {
    FUN_00458157(DAT_007992b8,
                 *(char **)(*(int *)(*(int *)(iVar2 + 8) * 0x78 + 0xc + DAT_007992b8) + 8));
  }
  piVar3 = *(int **)(param_1 + 8);
  do {
    if (piVar3 == *(int **)(param_1 + 0xc)) {
      iVar2 = FUN_00466950(param_1,0,1,(uint)(iVar5 == 1),1,param_2);
LAB_00466c8a:
      iVar5 = *(int *)(param_1 + 0x38);
      iVar6 = in_EAX;
      FUN_00466e62(*(int *)(*(int *)(in_EAX + 0x10) + 0x10));
      FUN_0045a5a3(iVar5,iVar6);
      if (iVar2 != 0) {
        FUN_004668da(iVar1,0);
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
        FUN_004668da(iVar1,0);
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
        FUN_004668da(iVar1,1);
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
      }
      iVar2 = *(int *)(in_EAX + 0x2c);
      if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
        if (*(int *)(iVar2 + 0x278) == 0) {
          piVar3 = FUN_00571db0();
          uVar4 = FUN_00401063(0xac,0x10,0,0,piVar3);
          *(undefined4 *)(iVar2 + 0x278) = uVar4;
        }
        FUN_00470eec(iVar2);
      }
      return;
    }
    if (*(int *)(*piVar3 + 0x2a8) == *(int *)(*(int *)(in_EAX + 0x10) + 0x10)) {
      iVar2 = 0;
      goto LAB_00466c8a;
    }
    piVar3 = piVar3 + 1;
  } while( true );
}

