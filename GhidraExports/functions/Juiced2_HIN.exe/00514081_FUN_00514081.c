// FUN_00514081 at 00514081

undefined4 __thiscall FUN_00514081(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iStack_44;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_1c [4];
  undefined4 local_c;
  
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
  *(undefined4 *)((int)this + 0x94) = 7;
  piVar1 = (int *)FUN_0056a1a0("CLIPPINGBOX",0);
  if (piVar1 != (int *)0x0) {
    fVar4 = (float10)(**(code **)(*piVar1 + 0x18))();
    fVar8 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar1 + 0x14))();
    fVar7 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar1 + 0x18))();
    fVar6 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar1 + 0x14))();
    fVar5 = (float)fVar4;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),(int)piVar1,param_1,*(uint *)((int)this + 0x94),2,fVar5,
                 fVar6,fVar7,fVar8);
  }
  FUN_004b9dc0(0,0);
  if (0 < *(int *)((int)this + 0x94)) {
    iStack_44 = 3;
    iStack_2c = 0;
    do {
      FUN_00564870(*(int *)(*(int *)(iStack_2c + 0x24 + *(int *)((int)this + 0x6c)) + 0x498),-1);
      FUN_00516b31(-1);
      FUN_0047f22c(extraout_EDX + 0x5c);
      iStack_28 = 0;
      iStack_30 = 0;
      do {
        iVar3 = *(int *)(*(int *)(iStack_2c + 0x24 + *(int *)((int)this + 0x6c)) + iStack_30 + 0x2c8
                        );
        FUN_004457a3((void *)0x0,0xff464646);
        FUN_004457a3((void *)0x1,0xff464646);
        FUN_004457a3((void *)0x2,0xff464646);
        FUN_004457a3((void *)0x3,0xff464646);
        iVar9 = iStack_28;
        iVar2 = FUN_00516b31(-1);
        FUN_0051b1c8(iStack_44,iVar2,iVar9);
        FUN_0047f22c(iVar3 + 0x5c);
        iStack_30 = iStack_30 + 0x74;
        iStack_28 = iStack_28 + 1;
      } while (iStack_30 < 0x1d0);
      iStack_2c = iStack_2c + 0x4c;
      iVar3 = iStack_44 + -2;
      iStack_44 = iStack_44 + 1;
    } while (iVar3 < *(int *)((int)this + 0x94));
  }
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  FUN_00514821(1);
  FUN_00514904();
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0x13c) == 0) {
    FUN_0040a185(0x4f,0);
  }
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return 1;
}

