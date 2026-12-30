// FUN_0050c10e at 0050c10e

undefined4 FUN_0050c10e(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar6;
  
  if (*(int *)(in_EAX + 0x68) != 0) {
    puVar2 = *(undefined4 **)(*(int *)(in_EAX + 0x48) + *(int *)(in_EAX + 100) * 4);
    puVar6 = puVar2;
    puVar3 = (undefined4 *)FUN_005169e2();
    iVar4 = FUN_0045ec3d(extraout_ECX,puVar3,(int)puVar6);
    iVar5 = FUN_005169e2();
    *(int *)(iVar5 + 0x10) = iVar4;
    *(int *)(*(int *)(DAT_007992bc + 0x48) + 0xc) = iVar4;
    if (*(int *)(in_EAX + 0x40) == 1) {
      if (puVar2 != *(undefined4 **)(DAT_007a08e8[0x13] + 0x40)) {
        FUN_004cea2e();
        iVar4 = DAT_007a08e8[0x22];
        iVar5 = FUN_00466e62((int)puVar2);
        if (iVar5 == 0) {
          iVar5 = FUN_00466950(iVar4,1,0,1,1,(int *)0x0);
        }
        pfVar1 = (float *)(*(int *)(*(int *)(DAT_007992bc + 100) + 0x878) * 0x1b0 + 0x1c +
                          *(int *)(DAT_007992bc + 100));
        FUN_0050b8aa(iVar5,*pfVar1 * 0.01,pfVar1[1] * 0.01);
      }
      FUN_004ce916(DAT_007a08e8);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
    }
    else {
      FUN_005105c3(extraout_ECX_00,iVar4,puVar2);
    }
  }
  return 1;
}

