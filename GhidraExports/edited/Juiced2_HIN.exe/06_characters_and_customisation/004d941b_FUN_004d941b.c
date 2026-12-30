// FUN_004d941b at 004d941b

void __thiscall FUN_004d941b(void *this,int param_1)

{
  void *this_00;
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  char *pcVar6;
  int local_74;
  int local_70;
  char *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int *local_5c;
  char *local_58 [4];
  int local_48 [4];
  int local_38;
  char local_14 [8];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_74;
  local_70 = *(int *)(param_1 + 0x148);
  local_74 = param_1;
  FUN_00570730(this,local_14,"%d");
  FUN_00564960();
  local_5c = (int *)((int)this + 0x30);
  if (*local_5c == 1) {
    FUN_004d1876();
    FUN_004d1e58();
LAB_004d9485:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
  }
  else if (*local_5c == 0) goto LAB_004d9485;
  iVar2 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar2 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x3a4) + 0x66c) + 0x70) =
       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_004d1876();
  FUN_004d1994(local_70);
  bVar1 = FUN_0068da30();
  if (((CONCAT31(extraout_var,bVar1) != 0) && (*(int *)((int)this + 0xa4) != 0)) &&
     (fVar5 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0xa0),
     *(float *)((int)this + 0xa0) = fVar5, 0.5 < fVar5)) {
    FUN_004d1876();
    FUN_004d296e();
    FUN_004d1876();
    FUN_00674870();
    FUN_004d1876();
    iVar2 = FUN_004d0353();
    FUN_00674840(iVar2,local_38);
    FUN_004d1876();
    FUN_004d1f59(1);
    *(undefined4 *)((int)this + 0xa4) = 0;
    FUN_004d24d1();
  }
  iVar2 = local_74;
  if (local_70 == 3) {
    iVar2 = FUN_004d1876();
    if (((*(int *)(iVar2 + 0x8b0) - *(int *)(iVar2 + 0x8ac)) / 0x24 == 0) ||
       (*(int *)((int)this + 0x24) < 1)) goto LAB_004d9800;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + -1;
  }
  else {
    if (local_70 != 4) {
      if (local_70 == 5) {
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(iVar2 + 0xcc),1,"Ava_Edit_hat");
        local_68 = 0;
        local_6c = (char *)0x0;
        local_64 = 0;
        FUN_0040c8e8(0);
        FUN_004d182e(&PTR_DAT_00720b18,&local_6c);
        pcVar6 = local_6c;
        FUN_004d1876();
        uVar4 = FUN_004d20e3(pcVar6);
        iVar2 = FUN_004d1876();
        *(uint *)(iVar2 + 0x8cc) = uVar4;
        local_58[0] = local_6c;
      }
      else {
        if (local_70 != 0xc) goto LAB_004d9800;
        FUN_004d1876();
        FUN_004d26fc(&DAT_00000004);
        FUN_004d1876();
        iVar3 = FUN_004d1e88();
        iVar2 = local_74;
        if (iVar3 == 0) {
          FUN_005520a0(0,0);
          FUN_00551ae0(*(int *)(iVar2 + 0xcc),1,"Ava_EditCharcter");
          goto LAB_004d9800;
        }
        FUN_0040c436(local_58);
        FUN_0040c436(local_48);
        FUN_0040c436(&local_6c);
        FUN_005513a0(4,(int *)&local_6c,local_48,local_58,local_5c,1);
        if (local_6c != (char *)0x0) {
          FUN_0056e3b0((int)local_6c);
        }
        if (local_48[0] != 0) {
          FUN_0056e3b0(local_48[0]);
        }
      }
      if (local_58[0] != (char *)0x0) {
        FUN_0056e3b0((int)local_58[0]);
      }
      goto LAB_004d9800;
    }
    iVar2 = FUN_004d1876();
    if ((*(int *)(iVar2 + 0x8b0) - *(int *)(iVar2 + 0x8ac)) / 0x24 + -1 <=
        *(int *)((int)this + 0x24)) goto LAB_004d9800;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  }
  *(undefined4 *)((int)this + 0xa4) = 1;
  *(undefined4 *)((int)this + 0xa0) = 0;
LAB_004d9800:
  __security_check_cookie(local_c ^ (uint)&local_74);
  return;
}

