// FUN_0047a88d at 0047a88d

undefined4 * FUN_0047a88d(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  ulonglong uVar9;
  float local_18 [2];
  int local_10;
  undefined4 *local_c [2];
  
  puVar3 = param_1;
  param_1 = (undefined4 *)0x0;
  FUN_00460d12();
  *puVar3 = CCarDecalSystemPlatform::vftable;
  puVar3[0x6a2] = 0;
  puVar3[0x6a3] = 0;
  puVar3[0x6a4] = 0;
  puVar3[0x6a5] = 0;
  puVar3[0x6a6] = 0;
  puVar3[0x6a7] = 0;
  puVar3[0x6a8] = 0;
  puVar3[0x6a9] = 0;
  puVar3[0x6aa] = 0;
  puVar3[0x6ab] = 0;
  puVar3[0x6ac] = 0;
  puVar3[0x6ad] = 0;
  puVar3[0x6ae] = 0;
  puVar3[0x6af] = 0;
  puVar3[0x6b0] = 0;
  puVar3[0x6b1] = 0;
  puVar3[0x6b2] = 0;
  puVar3[0x6b4] = 0;
  puVar3[0x6b6] = 0;
  puVar3[0x6b7] = 0;
  puVar3[0x6b8] = 0;
  puVar3[0x6b9] = 0;
  puVar3[0x6ba] = 0;
  puVar3[0x6bc] = 0;
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  bVar8 = DAT_007a0bf4 != 0;
  puVar3[0x6c6] = 0x44800000;
  puVar3[0x6c7] = 0x44800000;
  puVar3[0x6c8] = 0;
  uVar2 = DAT_007940b0;
  if (bVar8) {
    puVar3[0x6c6] = DAT_007940b0;
    puVar3[0x6c7] = uVar2;
  }
  while (DAT_007a0998 != 0) {
    Sleep(1);
  }
  DAT_007a0998 = 1;
  uVar9 = FUN_006bc496();
  local_10 = (int)uVar9;
  uVar9 = FUN_006bc496();
  local_c[0] = (undefined4 *)uVar9;
  puVar3[0x6c8] = 0xf;
  if (param_3 != (undefined4 *)0x0) {
    puVar3[0x6c8] = 0x200f;
  }
  FUN_005fe280(param_2,local_10,(int)local_c[0],puVar3[0x6c8],0x3f800000,(int *)0x0);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_3);
  FUN_005fe280(param_2,local_10,(int)local_c[0],0xf,0x3f800000,(int *)0x0);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_3);
  FUN_005fe280(param_2,local_10,(int)local_c[0],0xf,0x3f800000,(int *)0x0);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_3);
  FUN_005fe280(param_2,local_10,(int)local_c[0],0xb,0x3f800000,(int *)0x0);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_3);
  FUN_005fe280(param_2,local_10,(int)local_c[0],0xf,0x3f800000,(int *)0x0);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_3);
  FUN_005c9d60();
  FUN_005c9d60();
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  param_3 = (undefined4 *)0x0;
  FUN_005c5690(0,param_2,0,(int *)&param_3,0,0xff);
  FUN_0040c332((int *)&param_3);
  FUN_005d0680((int *)&param_3);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_3);
  (**(code **)(*(int *)puVar3[0x6b3] + 0x5c))(&param_3,puVar3 + 0x6b4,"CAR DECAL");
  FUN_0044acb6();
  FUN_0040c332((int *)&param_3);
  *(undefined4 *)(puVar3[0x6ba] + 0x28) = 0x301bf;
  FUN_0056f110();
  puVar6 = puVar3;
  if ((puVar3[1] & 0x40000000) != 0) {
    FUN_0056f130();
    puVar6 = (undefined4 *)0x0;
  }
  puVar7 = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0056f110();
    if ((puVar6[1] & 0x40000000) != 0) {
      FUN_0056f130();
      puVar7 = (undefined4 *)0x0;
    }
    if ((puVar7 != (undefined4 *)0x0) &&
       (iVar4 = FUN_0056f040((int)puVar7), param_3 = puVar7, iVar4 != 0)) goto LAB_0047ac17;
  }
  param_3 = (undefined4 *)0x0;
LAB_0047ac17:
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0056f130();
  }
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0056f130();
  }
  piVar5 = FUN_00571db0();
  iVar4 = FUN_00401063(0x30,0x10,0,0,piVar5);
  puVar6 = param_3;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      FUN_0056f110();
    }
    local_c[0] = puVar6;
    param_1 = (undefined4 *)0x1;
    iVar4 = FUN_0047a5aa((int *)local_c);
  }
  if (iVar4 != 0) {
    if ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  local_10 = iVar4;
  FUN_0044acb6();
  FUN_00499328();
  if ((((uint)param_1 & 1) != 0) &&
     (param_1 = (undefined4 *)((uint)param_1 & 0xfffffffe), local_c[0] != (undefined4 *)0x0)) {
    FUN_0056f130();
  }
  iVar4 = puVar3[0x6a2];
  if (iVar4 != 0) {
    FUN_0056f0c0();
  }
  local_10 = iVar4;
  FUN_005eef70(param_2,local_18,(float *)(puVar3 + 0x6c6),0,&local_10,puVar3 + 0x6a8);
  FUN_0044acb6();
  FUN_0040c332((int *)local_c);
  FUN_00499328();
  piVar5 = FUN_00571db0();
  iVar4 = FUN_00401063(0x30,0x10,0,0,piVar5);
  puVar6 = param_3;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      FUN_0056f110();
    }
    param_1 = (undefined4 *)((uint)param_1 | 2);
    local_c[0] = puVar6;
    iVar4 = FUN_0047a626((int *)local_c);
  }
  if (iVar4 != 0) {
    if ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  local_10 = iVar4;
  FUN_0044acb6();
  FUN_00499328();
  if ((((uint)param_1 & 2) != 0) &&
     (param_1 = (undefined4 *)((uint)param_1 & 0xfffffffd), local_c[0] != (undefined4 *)0x0)) {
    FUN_0056f130();
  }
  iVar4 = puVar3[0x6a3];
  if (iVar4 != 0) {
    FUN_0056f0c0();
  }
  local_10 = iVar4;
  FUN_005eef70(param_2,local_18,(float *)(puVar3 + 0x6c6),0,&local_10,puVar3 + 0x6a9);
  FUN_0044acb6();
  FUN_0040c332((int *)local_c);
  FUN_00499328();
  piVar5 = FUN_00571db0();
  iVar4 = FUN_00401063(0x30,0x10,0,0,piVar5);
  puVar6 = param_3;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      FUN_0056f110();
    }
    param_1 = (undefined4 *)((uint)param_1 | 4);
    local_c[0] = puVar6;
    iVar4 = FUN_0047a6a2((int *)local_c);
  }
  if (iVar4 != 0) {
    if ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  local_10 = iVar4;
  FUN_0044acb6();
  FUN_00499328();
  if ((((uint)param_1 & 4) != 0) &&
     (param_1 = (undefined4 *)((uint)param_1 & 0xfffffffb), local_c[0] != (undefined4 *)0x0)) {
    FUN_0056f130();
  }
  iVar4 = puVar3[0x6a4];
  if (iVar4 != 0) {
    FUN_0056f0c0();
  }
  local_10 = iVar4;
  FUN_005eef70(param_2,local_18,(float *)(puVar3 + 0x6c6),0,&local_10,puVar3 + 0x6aa);
  FUN_0044acb6();
  FUN_0040c332((int *)local_c);
  FUN_00499328();
  piVar5 = FUN_00571db0();
  iVar4 = FUN_00401063(0x30,0x10,0,0,piVar5);
  puVar6 = param_3;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      FUN_0056f110();
    }
    param_1 = (undefined4 *)((uint)param_1 | 8);
    local_c[0] = puVar6;
    iVar4 = FUN_0047a7f4((int *)local_c);
  }
  if (iVar4 != 0) {
    if ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  local_10 = iVar4;
  FUN_0044acb6();
  FUN_00499328();
  if ((((uint)param_1 & 8) != 0) &&
     (param_1 = (undefined4 *)((uint)param_1 & 0xfffffff7), local_c[0] != (undefined4 *)0x0)) {
    FUN_0056f130();
  }
  iVar4 = puVar3[0x6a5];
  if (iVar4 != 0) {
    FUN_0056f0c0();
  }
  local_10 = iVar4;
  FUN_005eef70(param_2,local_18,(float *)(puVar3 + 0x6c6),0,&local_10,puVar3 + 0x6ac);
  FUN_0044acb6();
  FUN_0040c332((int *)local_c);
  FUN_00499328();
  piVar5 = FUN_00571db0();
  iVar4 = FUN_00401063(0x30,0x10,0,0,piVar5);
  puVar6 = param_3;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      FUN_0056f110();
    }
    param_1 = (undefined4 *)((uint)param_1 | 0x10);
    local_c[0] = puVar6;
    iVar4 = FUN_0047a70d((int *)local_c);
  }
  if (iVar4 != 0) {
    if ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  local_10 = iVar4;
  FUN_0044acb6();
  FUN_00499328();
  if ((((uint)param_1 & 0x10) != 0) &&
     (param_1 = (undefined4 *)((uint)param_1 & 0xffffffef), local_c[0] != (undefined4 *)0x0)) {
    FUN_0056f130();
  }
  iVar4 = puVar3[0x6a6];
  if (iVar4 != 0) {
    FUN_0056f0c0();
  }
  local_10 = iVar4;
  FUN_005eef70(param_2,local_18,(float *)(puVar3 + 0x6c6),0,&local_10,puVar3 + 0x6ab);
  FUN_0044acb6();
  FUN_0040c332((int *)local_c);
  FUN_00499328();
  piVar5 = FUN_00571db0();
  iVar4 = FUN_00401063(0x30,0x10,0,0,piVar5);
  puVar6 = param_3;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      FUN_0056f110();
    }
    param_1 = (undefined4 *)((uint)param_1 | 0x20);
    local_c[0] = puVar6;
    iVar4 = FUN_0047a778((int *)local_c);
  }
  if (iVar4 != 0) {
    if ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  local_10 = iVar4;
  FUN_0044acb6();
  FUN_00499328();
  if ((((uint)param_1 & 0x20) != 0) && (local_c[0] != (undefined4 *)0x0)) {
    FUN_0056f130();
  }
  puVar6 = (undefined4 *)puVar3[0x6a7];
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0056f0c0();
  }
  param_1 = puVar6;
  FUN_005eef70(param_2,local_18,(float *)(puVar3 + 0x6c6),0,(int *)&param_1,puVar3 + 0x6a8);
  FUN_0044acb6();
  FUN_0040c332(&local_10);
  FUN_00499328();
  puVar3[0x6c9] = 1;
  puVar3[0x6ca] = 1;
  puVar3[0x6cb] = 1;
  FUN_005eec10(0);
  FUN_005eec10(0);
  FUN_005eec10(0);
  FUN_005eec10(0);
  FUN_005eec10(0);
  FUN_005eec10(0);
  local_18[1] = 0.0;
  FUN_004181f5();
  FUN_0042a282((int)local_18);
  FUN_005d6870(puVar3 + 0x6b5);
  (*(code *)**(undefined4 **)puVar3[0x6b5])("TextureProject");
  FUN_005d43e0("projectTexture");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005d43e0("projectPos");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005d43e0("projectDir");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005d43e0("projectRight");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005d43e0("projectUp");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005d43e0("colour");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005d43e0("cosineThreshold");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005d43e0("texSize");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005d43e0("maskTexture");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  puVar3[0x6b6] = 0;
  FUN_005c9d60();
  FUN_005c9d60();
  if (param_3 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  return puVar3;
}

