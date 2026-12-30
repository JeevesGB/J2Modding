// FUN_00524dc0 at 00524dc0

undefined4 __thiscall FUN_00524dc0(void *this,int param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *extraout_ECX;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  int local_1c [4];
  undefined4 local_c;
  
  FUN_00526af6();
  *(undefined4 *)(DAT_007992bc + 0x80) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar5 = 6;
  do {
    *pbVar2 = *pbVar2 & 0xfe;
    pbVar2 = pbVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)((int)this + 0x98) = 0;
  FUN_004c8880();
  FUN_0040832a(0);
  if (*(int *)((int)*(void **)(DAT_007992bc + 100) + 0x884) == 0) {
    FUN_005182fd(*(void **)(DAT_007992bc + 100));
  }
  iVar10 = 1;
  iVar5 = FUN_00516b31(-1);
  FUN_0051a689(iVar5,iVar10);
  puVar1 = *(undefined4 **)(DAT_007992bc + 0x48);
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_00401fb1();
  }
  iVar5 = FUN_0056a1a0("Adding_AI_Text",0);
  FUN_0047f22c(iVar5 + 0x5c);
  FUN_00564870(iVar5,-1);
  FUN_004c5cc5();
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0x94) = 0x3fc00000;
  FUN_0040c3c2(local_1c);
  local_c = 0;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 1;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 2;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 3;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 5;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 4;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 6;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 7;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  *(undefined4 *)((int)this + 0x54) = DAT_0078b774;
  iVar5 = FUN_0056a1a0("List_SCROLLBOX",0);
  piVar3 = (int *)FUN_0056a1a0("List_CENTERBOX",0);
  if (iVar5 != 0) {
    fVar6 = (float10)(**(code **)(*piVar3 + 0x18))();
    fVar11 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*piVar3 + 0x14))();
    fVar9 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*piVar3 + 0x18))();
    fVar8 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*piVar3 + 0x14))();
    fVar7 = (float)fVar6;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0x14),iVar5,param_1,8,2,fVar7,fVar8,fVar9,fVar11);
  }
  FUN_004b9dc0(0,0);
  FUN_005264da(param_1);
  if (DAT_007a09f4 != 0) {
    FUN_004c7f6e(extraout_ECX);
  }
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc4) = 1;
  FUN_00519524();
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  FUN_004f5b1f();
  FUN_0050b118();
  uVar4 = FUN_0056a1a0("AI_Warning",0);
  *(undefined4 *)((int)this + 0x10) = uVar4;
  iVar5 = FUN_0056a1a0("AICountDown",0);
  FUN_0047f22c(iVar5 + 0x5c);
  iVar5 = FUN_0056a1a0("NumGamblers",0);
  FUN_0047f22c(iVar5 + 0x5c);
  iVar5 = FUN_0056a1a0("AICountDown",0);
  FUN_0047f22c(iVar5 + 0x5c);
  *(undefined4 *)((int)this + 200) = 0x41700000;
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return 1;
}

