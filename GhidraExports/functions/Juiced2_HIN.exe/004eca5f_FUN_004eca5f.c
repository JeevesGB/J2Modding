// FUN_004eca5f at 004eca5f

void __thiscall FUN_004eca5f(void *this,int param_1)

{
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  float fVar6;
  char *pcVar7;
  int local_54;
  char local_50 [13];
  char local_43 [55];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_54;
  local_54 = param_1;
  FUN_0050b3bf((int)this + 0x28);
  if (*(int *)((int)this + 0xa0) != 0) {
    iVar5 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54);
    if (iVar5 != 0) {
      bVar1 = true;
      pfVar2 = (float *)(iVar5 + 0x270);
      iVar5 = 0x13;
      do {
        if (*pfVar2 <= 1.0 && *pfVar2 != 1.0) {
          bVar1 = false;
        }
        pfVar2 = pfVar2 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (!bVar1) goto LAB_004ecd20;
    }
    FUN_004ec713((int)this);
    *(undefined4 *)((int)this + 0xa0) = 0;
  }
  if ((*(int *)((int)this + 0x9c) != 0) &&
     (iVar5 = FUN_004f98d7("JTV_Modding_Complete"), iVar5 == 0)) {
    FUN_00516b31(-1);
    FUN_0051a26e(extraout_ECX);
    FUN_0046dac4((void *)(*(int *)((int)this + 0xc) + 0xe0),3,(float)*(int *)((int)this + 0x1c),0.0,
                 0.0,(char *)0x0,0,1);
    FUN_00551ae0(*(int *)(local_54 + 0xcc),1,"mod_tuning_main2");
    FUN_005520a0(0,0);
    param_1 = local_54;
  }
  iVar5 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54);
  if ((iVar5 == 0) || (piVar3 = (int *)(iVar5 + 0x31c), iVar5 = *piVar3, *piVar3 = 0, iVar5 != 0)) {
    FUN_005520a0(0,0);
    param_1 = local_54;
  }
  iVar5 = DAT_007a08e8;
  if ((*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54) != 0) &&
     (*(float *)(*(int *)(param_1 + 0xcc) + 400) == 0.0)) {
    *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x48c) = 0x3f000000;
  }
  iVar4 = *(int *)(*(int *)((int)this + 0x84) + 0x1c4);
  if (*(int *)((int)this + 0xa4) != iVar4) {
    *(undefined4 *)((int)this + 0xac) = 0;
    *(int *)((int)this + 0xa4) = iVar4;
    iVar4 = FUN_00555d30();
    if (iVar4 != 0) {
      local_54 = *(int *)(*(int *)(iVar5 + 0x88) + 0x3c);
      if (local_54 != 0) {
        FUN_0056f0c0();
      }
      FUN_00570060(local_50,(char *)(iVar4 + 0x110));
      __strupr(local_50);
      iVar5 = __stricmp("TOYOTIRES",local_43);
      if (iVar5 == 0) {
        pcVar7 = "TOYO";
      }
      else {
        pcVar7 = local_43;
      }
      iVar5 = FUN_00461869(local_54,pcVar7);
      if (iVar5 != 0) {
        *(undefined4 *)((int)this + 0xac) = 1;
      }
      if (local_54 != 0) {
        FUN_0056f0d0();
      }
    }
  }
  if (*(int *)((int)this + 0xac) == 0) {
    iVar5 = *(int *)((int)this + 0xb0);
LAB_004ecd08:
    if (iVar5 == 0) goto LAB_004ecd20;
    local_54 = 1;
  }
  else {
    fVar6 = *(float *)((int)this + 0xb4) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    *(float *)((int)this + 0xb4) = fVar6;
    if (fVar6 < 0.0) {
      *(undefined4 *)((int)this + 0xb4) = DAT_0078f290;
    }
    iVar5 = *(int *)((int)this + 0xb0);
    if (*(float *)((int)this + 0xb4) <= 0.125 && *(float *)((int)this + 0xb4) != 0.125)
    goto LAB_004ecd08;
    if (iVar5 == 0) goto LAB_004ecd20;
    local_54 = 0;
  }
  FUN_0047f22c(iVar5 + 0x5c);
LAB_004ecd20:
  __security_check_cookie(local_c ^ (uint)&local_54);
  return;
}

