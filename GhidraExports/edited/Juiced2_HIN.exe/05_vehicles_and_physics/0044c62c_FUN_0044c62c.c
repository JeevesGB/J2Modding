// FUN_0044c62c at 0044c62c

void FUN_0044c62c(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *this;
  undefined4 extraout_ECX;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint local_a4;
  uint local_a0;
  undefined4 local_94;
  undefined1 local_90 [64];
  char local_50 [68];
  uint local_c;
  
  iVar3 = DAT_007a08e8;
  local_c = DAT_00765ed0 ^ (uint)&local_a4;
  iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),param_1);
  iVar1 = *(int *)(iVar1 + 0x278);
  if (*(int *)(iVar1 + 0xa4) == 0) {
    if (*(int *)(iVar1 + 0x38) == 1) {
      if (*(int *)(iVar1 + 0x5c) != 0) {
        FUN_0040c3c2(&local_a4);
        local_a0 = local_a4;
        FUN_00407d83(this,*(int *)(iVar1 + 0x5c),(int)local_90);
        FUN_0040c4c2(&local_a4);
        uVar5 = (uint)(*(int *)(iVar1 + 0x14) != 0);
        iVar3 = 1;
        pvVar2 = (void *)FUN_00409944(param_1);
        FUN_0044ec58(pvVar2,iVar3,uVar5);
        iVar3 = DAT_007a08e8;
        if (local_a4 != 0) {
          FUN_0056e3b0(local_a4);
          iVar3 = DAT_007a08e8;
        }
      }
      if ((*(int *)(iVar1 + 0x70) != 0) && (*(int *)(iVar3 + 0x428) == 0)) {
        FUN_004f8b21(*(void **)(iVar3 + 0x3a0),(int *)"JTV_ChainDrift");
        FUN_00570730(extraout_ECX,local_50,"%d");
        FUN_00564960();
        *(undefined4 *)(iVar1 + 0x70) = 0;
        iVar3 = DAT_007a08e8;
      }
    }
    if (*(int *)(iVar1 + 0x48) != 0) {
      if (*(int *)(iVar3 + 0x428) == 0) {
        *(undefined4 *)(iVar1 + 0x48) = 0;
        FUN_004f8b21(*(void **)(iVar3 + 0x3a0),(int *)"JTVImpact");
        iVar3 = FUN_00409944(param_1);
        iVar1 = *(int *)(iVar3 + 0x40);
        *(undefined4 *)(iVar3 + 0x60) = 0;
        *(undefined4 *)(iVar3 + 0x5c) = 0;
        if (iVar1 != 0) {
          FUN_00564ad0(iVar1);
          local_94 = 1;
          FUN_0047f22c(*(int *)(iVar3 + 0x40) + 0x5c);
        }
        *(undefined4 *)(iVar3 + 0x48) = 0;
      }
      iVar1 = FUN_00516b31(-1);
      iVar1 = FUN_0051b07e(iVar1);
      if (iVar1 != 0) {
        FUN_0040a185(0x3a,0);
      }
    }
  }
  else {
    FUN_0040c436(&local_a4);
    uVar4 = 1;
    iVar1 = 1;
    pvVar2 = (void *)FUN_00409944(param_1);
    FUN_0044ec58(pvVar2,iVar1,uVar4);
    if (local_a4 != 0) {
      FUN_0056e3b0(local_a4);
    }
  }
  __security_check_cookie(local_c ^ (uint)&local_a4);
  return;
}

