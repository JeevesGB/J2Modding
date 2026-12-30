// FUN_004cc0a0 at 004cc0a0

undefined4 * FUN_004cc0a0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float local_20 [4];
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puVar1 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar1[1] = &DAT_007327c8;
  puVar1[0x11] = jet::public_interface::IInterface::vftable;
  puVar1[0x12] = 0x4001;
  FUN_005ee800();
  *puVar1 = CUIBackground::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = CUIBackground::vftable;
  *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x40;
  puVar1[8] = 0;
  FUN_0047eeff();
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  FUN_005f7410();
  local_10 = (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x6c))();
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
  param_2 = 0;
  FUN_0056f110();
  puVar3 = puVar1;
  if ((*(uint *)((int)puVar1 + *(int *)(puVar1[1] + 4) + 8) & 0x40000000) != 0) {
    FUN_0056f130();
    puVar3 = (undefined4 *)0x0;
  }
  local_c = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = FUN_0056f040(*(int *)(puVar3[1] + 4) + 4 + (int)puVar3);
    if (iVar2 != 0) goto LAB_004cc192;
  }
  puVar3 = (undefined4 *)0x0;
LAB_004cc192:
  param_1 = puVar3;
  FUN_005eef70((int *)(DAT_007a08e8 + 4),local_20,local_20 + 2,0,(int *)&param_1,&param_2);
  FUN_0044acb6();
  FUN_0040c332(&local_8);
  FUN_00499328();
  FUN_004332d7();
  FUN_0040c332(&param_2);
  FUN_005ede80(puVar1[8]);
  if (local_10 != 0) {
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  }
  *(undefined1 *)((int)puVar1 + 0x2b) = DAT_0077d93f;
  *(undefined1 *)((int)puVar1 + 0x2a) = DAT_0077d93e;
  *(undefined1 *)((int)puVar1 + 0x29) = DAT_0077d93d;
  *(undefined1 *)(puVar1 + 10) = DAT_0077d93c;
  *(undefined1 *)((int)puVar1 + 0x2f) = DAT_0077d93f;
  *(undefined1 *)((int)puVar1 + 0x2e) = DAT_0077d93e;
  *(undefined1 *)((int)puVar1 + 0x2d) = DAT_0077d93d;
  *(undefined1 *)(puVar1 + 0xb) = DAT_0077d93c;
  *(undefined1 *)((int)puVar1 + 0x33) = DAT_0077d943;
  *(undefined1 *)((int)puVar1 + 0x32) = DAT_0077d942;
  *(undefined1 *)((int)puVar1 + 0x31) = DAT_0077d941;
  *(undefined1 *)(puVar1 + 0xc) = DAT_0077d940;
  *(undefined1 *)((int)puVar1 + 0x37) = DAT_0077d943;
  *(undefined1 *)((int)puVar1 + 0x36) = DAT_0077d942;
  *(undefined1 *)((int)puVar1 + 0x35) = DAT_0077d941;
  *(undefined1 *)(puVar1 + 0xd) = DAT_0077d940;
  puVar1[0xf] = 1;
  puVar1[0xe] = 0x3f400000;
  return puVar1;
}

