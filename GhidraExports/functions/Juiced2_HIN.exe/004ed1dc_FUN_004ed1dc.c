// FUN_004ed1dc at 004ed1dc

void __thiscall FUN_004ed1dc(void *this,int param_1)

{
  int *piVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float fVar4;
  char *pcVar5;
  int local_a4;
  uint local_a0;
  uint local_9c;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_a4;
  local_a4 = param_1;
  *(float *)((int)this + 0x9c) =
       *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.75 + *(float *)((int)this + 0x9c);
  FUN_0050b3bf((int)this + 0x24);
  iVar2 = DAT_007a08e8;
  iVar3 = *(int *)(DAT_007a08e8 + 0x4c);
  if (*(int *)(iVar3 + 0x54) != 0) {
    iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
    *(undefined4 *)(iVar3 + 0x48c) = 0x3f000000;
  }
  *(float *)((int)this + 0x5c) =
       ((*(float *)((int)this + 0x84) - *(float *)((int)this + 0x80)) *
        (*(float *)((int)this + 0x9c) / *(float *)((int)this + 0xa0)) + *(float *)((int)this + 0x80)
       ) * *(float *)((int)this + 0x40) + *(float *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x60) = 0x3f7fbe77;
  fVar4 = *(float *)((int)this + 0xa0);
  if (fVar4 < *(float *)((int)this + 0x9c) || fVar4 == *(float *)((int)this + 0x9c)) {
    piVar1 = (int *)((int)this + 0xb0);
    *(float *)((int)this + 0x9c) = fVar4;
    if (*piVar1 != 0) {
      FUN_005522e0(iVar3,piVar1);
      iVar3 = DAT_007a08e8;
      *piVar1 = 0;
      FUN_004f8b21(*(void **)(iVar3 + 0x3a0),(int *)"JTV_Modding_Complete");
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54);
      if (this_00 != (void *)0x0) {
        *(undefined4 *)((int)this_00 + 0x30c) = 0;
        FUN_004152a3(this_00,"CarTune",1,0,0);
      }
    }
    iVar3 = FUN_004f98d7("JTV_Modding_Complete");
    if (iVar3 == 0) {
      FUN_00516b31(-1);
      FUN_0051a26e(extraout_ECX);
      FUN_0046dac4((void *)(*(int *)((int)this + 0xc) + 0xe0),3,(float)*(int *)((int)this + 0x1c),
                   0.0,0.0,(char *)0x0,0,1);
      FUN_00551ae0(*(int *)(local_a4 + 0xcc),1,"mod_tuning_main2");
      FUN_005520a0(0,0);
    }
    goto LAB_004ed4a3;
  }
  if (*(int *)((int)this + 0xb0) == 0) {
    FUN_00552210();
    iVar2 = DAT_007a08e8;
  }
  if (*(int *)((int)this + 0xb4) < (int)*(float *)((int)this + 0x9c)) {
    iVar3 = *(int *)((int)this + 0xb4) + 1;
    *(int *)((int)this + 0xb4) = iVar3;
    if (6 < iVar3) {
      *(undefined4 *)((int)this + 0xb4) = 0;
    }
    if (*(int *)(*(int *)(iVar2 + 0x4c) + 0x54) != 0) {
      piVar1 = (int *)((int)this + 0xa4);
      *piVar1 = *piVar1 + 1;
      if (3 < *piVar1) {
        *piVar1 = 0;
      }
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        pcVar5 = "CarTuneView1";
      }
      else if (iVar3 == 1) {
        pcVar5 = "CarTuneView2";
      }
      else if (iVar3 == 2) {
        pcVar5 = "CarTuneView3";
      }
      else {
        if (iVar3 != 3) goto LAB_004ed361;
        pcVar5 = "CarTuneView4";
      }
      FUN_004152a3((void *)0x0,pcVar5,1,0,0);
    }
LAB_004ed361:
    FUN_005520a0(0,0);
  }
  FUN_00564870(*(int *)((int)this + 0x94),-1);
LAB_004ed4a3:
  iVar3 = *(int *)((int)this + 0x98);
  if (iVar3 != 0) {
    fVar4 = 1.0 - *(float *)((int)this + 0x9c) / *(float *)((int)this + 0xa0);
    *(float *)(iVar3 + 0x170) = fVar4;
    *(float *)(iVar3 + 0x16c) = fVar4;
  }
  FUN_0040c3c2(&local_a0);
  if (*(float *)((int)this + 0xa0) <= *(float *)((int)this + 0x9c)) {
    FUN_00570730(extraout_ECX_00,local_90,"%d ");
  }
  else {
    FUN_00570730(extraout_ECX_00,local_90,"%.2f ");
  }
  local_9c = local_a0;
  FUN_0040c4c2(&local_a0);
  FUN_0040c515(&local_a0);
  FUN_005649e0();
  if (local_a0 != 0) {
    FUN_0056e3b0(local_a0);
  }
  __security_check_cookie(local_c ^ (uint)&local_a4);
  return;
}

