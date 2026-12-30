// FUN_004cdf7a at 004cdf7a

int * FUN_004cdf7a(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  int *extraout_ECX_00;
  int iVar5;
  int **ppiVar6;
  uint uStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *local_1c;
  int *local_18;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  
  local_10 = 0;
  param_1[1] = (int)&DAT_00724608;
  param_1[0x2d] = (int)&DAT_007344bc;
  param_1[0x2a] = (int)jet::public_interface::IInterface::vftable;
  param_1[0x2b] = 0x4001;
  FUN_00579c10();
  FUN_0040a0ce();
  *param_1 = (int)CGarageWorld::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CGarageWorld::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) = CGarageWorld::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xa4;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 4;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 6;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  FUN_004d0094();
  DAT_007a0a88 = DAT_007a0a88 + 1;
  FUN_00570730(extraout_ECX,&DAT_007990a0,"Garage %d");
  FUN_004d00c7();
  FUN_0040c3a8();
  FUN_00639400(local_18,(int *)&local_1c,s_Garage_00772d8c,0,2,3);
  (**(code **)(*local_1c + 0x40))(1);
  puVar2 = FUN_0040afe3();
  if (puVar2[5] == 0) {
    iVar5 = 1;
    FUN_0040afe3();
    FUN_0040b1ab(iVar5);
  }
  ppiVar6 = &piStack_24;
  FUN_0040afe3();
  FUN_0040b29a((int *)ppiVar6);
  FUN_0042a213();
  if (piStack_24 != (int *)0x0) {
    FUN_0056f0d0();
  }
  while( true ) {
    iVar5 = (**(code **)(**(int **)(param_1[2] + 8) + 0x50))();
    if (iVar5 != 0) break;
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
    FUN_00639880();
    FUN_00639fb0(extraout_ECX_00);
  }
  local_10 = 0;
  FUN_0040c693();
  FUN_0040c66e((int)auStack_14);
  iVar5 = DAT_007a0f48;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  DAT_007a0a84 = param_1;
  *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(param_1[2] + 8);
  FUN_00629060();
  uStack_2c = 0;
  piVar4 = param_1 + 3;
  do {
    piVar3 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x570,0x10,0,0,piVar3);
    if (puVar2 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0040e18f(puVar2,*(int **)(param_1[2] + 8),uStack_2c);
    }
    uStack_2c = uStack_2c + 1;
    *piVar4 = iVar5;
    piVar4 = piVar4 + 1;
  } while (uStack_2c < 5);
  FUN_0041514d(*(int *)(DAT_007a08e8 + 0x3a4));
  FUN_00425433(*(int *)(DAT_007a08e8 + 0x3a8),1);
  iStack_28 = (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x6c))();
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
  FUN_005fd310(&piStack_24,*(undefined4 *)(param_1[2] + 8));
  FUN_0044acb6();
  FUN_00499328();
  FUN_005fd2c0();
  piStack_24 = *(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) + 0xa0);
  FUN_0047eeff();
  FUN_0054c170((int)piStack_24);
  FUN_0042b359();
  FUN_005c7c70();
  FUN_00499328();
  FUN_0042b359();
  FUN_005c7c70();
  FUN_00499328();
  if (param_1[0xb] == 0) {
    FUN_005fab90(*(int **)(param_1[2] + 8));
    FUN_0044acb6();
    FUN_00499328();
    FUN_0042b359();
    FUN_005c7c70();
    FUN_00499328();
  }
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),iStack_28);
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_004cc428(param_1 + 0x1a);
  param_1[0x1e] = 0x3f800000;
  param_1[0x20] = 0;
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00639400(piStack_24,&iStack_28,"textures",0,2,3);
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0061ae80((int *)&uStack_2c,"Tuning_Background");
  piVar4 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x4c,0x10,0,0,piVar4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_004cc0a0(puVar2,(int)&uStack_2c);
  }
  param_1[0xf] = (int)puVar2;
  FUN_005ede80(puVar2[8]);
  (**(code **)(**(int **)(param_1[2] + 8) + 0x24))("HIN_LOGO");
  FUN_004166d0();
  piVar4 = *(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
  local_18 = piVar4;
  if (piVar4 != (int *)0x0) {
    FUN_0056f0c0();
    piVar4[0xb] = 0x27;
  }
  FUN_004ce7b6(param_1,0);
  iVar1 = DAT_007992bc;
  iVar5 = DAT_007992b8;
  param_1[0x11] = DAT_007992b8 + 4;
  FUN_00418b06(*(undefined4 **)(param_1[2] + 8),0,
               *(int **)(*(int *)(iVar1 + 0x74) * 0x78 + 0xc + iVar5));
  FUN_004f1a45(param_1[0x11],(undefined1 *)0x1,0,DAT_0078f290);
  local_1c = *(int **)(param_1[0x11] + 0x14);
  if (local_1c != (int *)0x0) {
    FUN_0056f0c0();
    FUN_00689ab0();
  }
  FUN_0041511b(*(void **)(DAT_007a08e8 + 0x3a4),param_1[0x11]);
  DAT_0076b3e4 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00499328();
  FUN_0040c332((int *)&local_18);
  FUN_0040c61c((int *)&stack0xffffffd0);
  FUN_0040c332((int *)&uStack_2c);
  FUN_0040c332(&iStack_28);
  FUN_0040c332((int *)&piStack_24);
  FUN_0040c332(&iStack_20);
  return param_1;
}

