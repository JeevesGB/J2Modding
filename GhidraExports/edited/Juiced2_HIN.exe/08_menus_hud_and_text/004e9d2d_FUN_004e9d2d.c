// FUN_004e9d2d at 004e9d2d

undefined4 __thiscall FUN_004e9d2d(void *this,void *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  char *_Str1;
  int iVar5;
  undefined3 extraout_var;
  void *this_00;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this_01;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char *_Str2;
  int aiStack_2c [4];
  int local_1c [4];
  undefined4 local_c;
  
  FUN_00513d85();
  *(undefined4 *)((int)param_1 + 0x140) = 1;
  uVar3 = FUN_0056a1a0("STATUS",0);
  *(undefined4 *)((int)this + 0x13c) = uVar3;
  uVar3 = FUN_0056a1a0("STATUS1",0);
  *(undefined4 *)((int)this + 0x140) = uVar3;
  uVar3 = FUN_0056a1a0("STATUS2",0);
  *(undefined4 *)((int)this + 0x144) = uVar3;
  uVar3 = FUN_0056a1a0("STATUS3",0);
  *(undefined4 *)((int)this + 0x148) = uVar3;
  uVar3 = FUN_0056a1a0("STATUS4",0);
  *(undefined4 *)((int)this + 0x14c) = uVar3;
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
  local_c = 4;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 5;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 6;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 7;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 8;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 9;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 10;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xb;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xc;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xd;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xe;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xf;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x10;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x11;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x12;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x13;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x14;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x15;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x16;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x17;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x18;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x19;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x1a;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x1b;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x1c;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x1d;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x1e;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x1f;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x20;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x21;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0x22;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  piVar4 = (int *)FUN_0056a1a0("CLIPPINGBOX",0);
  if (piVar4 != (int *)0x0) {
    fVar7 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar11 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x14))();
    fVar10 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar9 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x14))();
    fVar8 = (float)fVar7;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),(int)piVar4,param_1,10,2,fVar8,fVar9,fVar10,fVar11);
  }
  FUN_004b9dc0(0,0);
  *(undefined4 *)((int)param_1 + 0x140) = 0;
  if (*(int *)(DAT_007a08e8 + 0x4c) == 0) {
LAB_004ea2bb:
    FUN_0040832a(1);
    FUN_004152a3(this_00,"CarTune",0,0,0);
  }
  else {
    _Str2 = "Tunnel";
    _Str1 = (char *)(**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8) + 0x54)
                    )();
    iVar5 = __stricmp(_Str1,_Str2);
    if (iVar5 == 0) goto LAB_004ea2bb;
  }
  iVar5 = DAT_007a08e8;
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x88) == 0) {
    FUN_004cf872(*(int *)(DAT_007a08e8 + 0x4c),2,1);
    iVar1 = DAT_007a08e8;
    iVar5 = *(int *)(DAT_007a08e8 + 0x4c);
    if (*(int *)(iVar5 + 0x80) != 1) {
      *(float *)(iVar5 + 0x78) = 1.0 - *(float *)(iVar5 + 0x78);
    }
    *(int *)(iVar5 + 0x80) = 1;
    *(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0x4c) = 1;
    FUN_004cfde0();
    iVar5 = DAT_007a08e8;
    *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) + 0x178) = 0x3f800000;
  }
  *(undefined4 *)((int)this + 0x128) = *(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x40);
  iVar5 = FUN_0046b320();
  *(int *)((int)this + 0x130) = iVar5;
  iVar5 = FUN_0046b28c();
  *(int *)((int)this + 0x134) = iVar5;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(int *)((int)this + 0x138) = iVar5 - *(int *)((int)this + 0x130);
  *(int *)((int)this + 0xf8) = *(int *)((int)this + 0x130);
  uVar3 = FUN_0056a1a0("POWER",0);
  *(undefined4 *)((int)this + 0x150) = uVar3;
  uVar3 = FUN_0056a1a0("WEIGHT",0);
  *(undefined4 *)((int)this + 0x154) = uVar3;
  FUN_004eb0a4(this,param_1);
  FUN_004eb801(param_1);
  FUN_004eb753(param_1);
  FUN_0050b118();
  FUN_0050b2bb(1);
  *(undefined4 *)((int)this + 0xec) = 0xffffffff;
  *(undefined4 *)((int)this + 0xf0) = 0xffffffff;
  this_01 = extraout_ECX;
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_00401fb1();
    this_01 = extraout_ECX_00;
  }
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658) == 0) {
    iVar5 = 0;
  }
  else {
    bVar2 = FUN_00414a46("CarTune");
    if (CONCAT31(extraout_var,bVar2) != 0) goto LAB_004ea46a;
    iVar5 = 1;
    this_01 = extraout_ECX_01;
  }
  FUN_004152a3(this_01,"CarTune",iVar5,0,0);
LAB_004ea46a:
  uVar6 = 0;
  *(uint *)((int)this + 0x124) = (uint)(*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0x74) != 0);
  if ((*(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c)) / 0x4c != 0) {
    do {
      FUN_00433834(1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c)) / 0x4c));
  }
  FUN_0056a230("MOD_",0);
  *(undefined4 *)((int)this + 0x8c) = 1;
  FUN_0040c3c2(aiStack_2c);
  FUN_0040c480(aiStack_2c);
  FUN_00561300(0,aiStack_2c,-1);
  iVar5 = 0;
  if (0 < *(int *)((int)this + 0x130)) {
    do {
      iVar1 = *(int *)((int)this + 0x3c);
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
      FUN_004b9dc0(iVar1 + 1,0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)((int)this + 0x130));
  }
  if (aiStack_2c[0] != 0) {
    FUN_0056e3b0(aiStack_2c[0]);
  }
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return 1;
}

