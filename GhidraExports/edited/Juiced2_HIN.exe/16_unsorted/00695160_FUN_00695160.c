// FUN_00695160 at 00695160

void __fastcall FUN_00695160(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  void *this;
  void *this_00;
  undefined4 extraout_ECX_05;
  void *this_01;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  float fVar3;
  float fVar4;
  float fVar5;
  
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_EAX + 0x1c) + 0x310) + 8);
  FUN_00691b60(param_1,puVar1,(byte *)"Bip01_R_Hand");
  FUN_00691b60(extraout_ECX,puVar1,(byte *)"Bip01_L_Hand");
  FUN_00695e60(extraout_ECX_00);
  FUN_00691b60(*(int *)(in_EAX + 0x1c),(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x1c) + 0x310) + 8)
               ,(byte *)"Bip01_L_Hand");
  FUN_006971c0(extraout_ECX_01);
  FUN_00691b60(extraout_ECX_02,(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x1c) + 0x310) + 8),
               (byte *)"Bip01_R_Hand");
  FUN_006971c0(extraout_ECX_03);
  fVar3 = 3.0;
  fVar4 = 14.0;
  fVar5 = -7.0;
  iVar2 = FUN_00691b60(extraout_ECX_04,(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x1c) + 0x310) + 8)
                       ,(byte *)"Bip01_Spine3");
  FUN_006967b0(this,iVar2,fVar3,fVar4,fVar5);
  fVar3 = 3.0;
  fVar4 = 14.0;
  fVar5 = 6.0;
  iVar2 = FUN_00691b60(*(int *)(in_EAX + 0x1c),
                       (undefined4 *)(*(int *)(*(int *)(in_EAX + 0x1c) + 0x310) + 8),
                       (byte *)"Bip01_Spine3");
  FUN_006967b0(this_00,iVar2,fVar3,fVar4,fVar5);
  fVar4 = 6.0;
  fVar5 = 0.0;
  fVar3 = DAT_0078c878;
  iVar2 = FUN_00691b60(extraout_ECX_05,(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x1c) + 0x310) + 8)
                       ,(byte *)"Bip01_Spine1");
  FUN_006967b0(this_01,iVar2,fVar4,fVar3,fVar5);
  FUN_00691b60(extraout_ECX_06,(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x1c) + 0x310) + 8),
               (byte *)"Bip01_Head");
  FUN_00696440(extraout_ECX_07);
  return;
}

