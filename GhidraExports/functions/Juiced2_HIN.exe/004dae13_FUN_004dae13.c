// FUN_004dae13 at 004dae13

void __thiscall FUN_004dae13(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_54 [4];
  int local_50;
  void *local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_38;
  char local_14 [8];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_54;
  local_50 = *(int *)(param_1 + 0x148);
  local_4c = this;
  FUN_00570730(this,local_14,"%d");
  FUN_00564960();
  iVar1 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar1 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x3a4) + 0x66c) + 0x70) =
       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_004d1876();
  FUN_004d1994(local_50);
  iVar1 = FUN_004d1876();
  if (*(int *)(iVar1 + 0x8a0) == 0) {
    FUN_004d1876();
    iVar1 = FUN_004d1f59(1);
    if (iVar1 != 0) {
      iVar1 = FUN_004d1876();
      *(undefined4 *)(iVar1 + 0x8a0) = 1;
    }
  }
  if (local_50 == 3) {
    iVar1 = FUN_004d1876();
    if (((*(int *)(iVar1 + 0x8b0) - *(int *)(iVar1 + 0x8ac)) / 0x24 == 0) ||
       (*(int *)((int)this + 0x30) < 1)) goto LAB_004db0f1;
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
  }
  else {
    if (local_50 != 4) {
      if (local_50 == 5) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_TopsDesign");
        FUN_005520a0(0,0);
        local_44 = 0;
        local_48 = (char *)0x0;
        local_40 = 0;
        FUN_0040c8e8(0);
        FUN_004d182e(&PTR_DAT_00724f7c,&local_48);
        pcVar3 = local_48;
        FUN_004d1876();
        uVar2 = FUN_004d20e3(pcVar3);
        iVar1 = FUN_004d1876();
        *(uint *)(iVar1 + 0x8cc) = uVar2;
        if (local_48 != (char *)0x0) {
          FUN_0056e3b0((int)local_48);
        }
      }
      else if (local_50 == 0xc) {
        FUN_005520a0(0,0);
        FUN_004d1876();
        FUN_004d26fc(&DAT_00000004);
        FUN_004d173e((int)local_4c + 0x3c,*(char **)((int)local_4c + 0x1c));
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Edit_Clothes");
      }
      goto LAB_004db0f1;
    }
    iVar1 = FUN_004d1876();
    if ((*(int *)(iVar1 + 0x8b0) - *(int *)(iVar1 + 0x8ac)) / 0x24 + -1 <=
        *(int *)((int)this + 0x30)) goto LAB_004db0f1;
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
  }
  iVar1 = FUN_004d1876();
  *(undefined4 *)(iVar1 + 0x8a0) = 0;
  FUN_004d1876();
  FUN_004d296e();
  FUN_004d1876();
  FUN_00674870();
  FUN_004d1876();
  iVar1 = FUN_004d0353();
  FUN_00674840(iVar1,local_38);
  FUN_004d1876();
  FUN_00674870();
  FUN_004d1876();
  iVar4 = 0;
  iVar1 = FUN_004d0353();
  FUN_00674840(iVar1,iVar4);
  FUN_004d1876();
  FUN_004d1f59(1);
  FUN_004d24d1();
LAB_004db0f1:
  __security_check_cookie(local_c ^ (uint)auStack_54);
  return;
}

