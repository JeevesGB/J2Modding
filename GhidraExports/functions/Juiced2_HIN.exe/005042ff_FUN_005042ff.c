// FUN_005042ff at 005042ff

void __thiscall FUN_005042ff(void *this,undefined4 param_1)

{
  byte *pbVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  void *this_00;
  void *this_01;
  uint *extraout_EDX;
  undefined4 *puVar7;
  int *piVar8;
  float fVar9;
  undefined1 *puVar10;
  int iStack_5c;
  int local_58;
  int *piStack_54;
  undefined1 local_50 [4];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  
  iVar6 = DAT_007a08e8;
  local_c = DAT_00765ed0 ^ (uint)&iStack_5c;
  local_58 = param_1;
  *(undefined4 *)((int)this + 0x104) = 1;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(*(int *)(iVar6 + 0x4c) + 0x40);
  FUN_005b8e00((int)local_50);
  FUN_004181f5();
  FUN_0042a282((int)local_50);
  FUN_005b7a60(*(int *)((int)this + 0xd0));
  iVar6 = *(int *)(DAT_007992bc + 100);
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_2c = 0;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_3c[3] = *(undefined4 *)(iVar6 + 0x6dc);
  local_20 = *(undefined4 *)(iVar6 + 0x6e0);
  local_3c[0] = 0x3f800000;
  local_28 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = *(uint *)(iVar6 + 0x6e4);
  puVar5 = local_3c;
  puVar7 = (undefined4 *)(*(int *)((int)this + 0xd0) + 0x2c);
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_005b64f0();
  (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8))((int)this + 0xcc);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  FUN_0050b118();
  FUN_0045ebcb();
  piVar4 = *(int **)(DAT_007a08e8 + 0x80);
  iVar6 = piVar4[1] - *piVar4 >> 2;
  local_58 = 3;
  piStack_54 = piVar4;
  iStack_44 = iVar6;
  if (3 < iVar6) {
    do {
      iStack_4c = local_58 * 4;
      iStack_48 = *(int *)(iStack_4c + *piVar4);
      fVar9 = *(float *)(iStack_48 + 0x74) / *(float *)(iStack_48 + 0x78);
      iVar3 = FUN_00516b31(-1);
      pfVar2 = (float *)(*(int *)(iVar3 + 4) * 0x24 + 4 + *(int *)(DAT_007a08e8 + 0x84));
      if ((fVar9 < *pfVar2 || fVar9 == *pfVar2) ||
         (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x14) != 0)) {
        if (*(uint *)((int)this + 0x10) != 0xffffffff) {
          if (*(int *)((int)this + 0x14) == 0) {
            if ((*extraout_EDX >> 8 & 0x7f) != *(uint *)((int)this + 0x10)) goto LAB_00504580;
            if (*(int *)((int)this + 0x14) == 0) goto LAB_005044d9;
          }
          iVar3 = FUN_00463427();
          if (iVar3 != *(int *)((int)this + 0x10)) goto LAB_00504580;
        }
LAB_005044d9:
        iVar3 = FUN_00457ee7();
        if (iVar3 == 0) {
          piVar4 = FUN_00571db0();
          piVar8 = (int *)0x0;
          puVar5 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar4);
          if (puVar5 != (undefined4 *)0x0) {
            piVar8 = FUN_0046a417(puVar5);
          }
          FUN_0046b3cd(1);
          if (*(float *)(*piVar8 + 0x74) / *(float *)(*piVar8 + 0x78) <
              *(float *)(*(int *)(DAT_007a08e8 + 0x84) + 4)) {
            FUN_0046cb47(0,0);
            FUN_0046cb47(0,0);
            FUN_0046cb47(0,0);
            iVar6 = iStack_44;
          }
          FUN_0045eb8b();
          piVar4 = piStack_54;
        }
      }
LAB_00504580:
      local_58 = local_58 + 1;
    } while (local_58 < iVar6);
  }
  FUN_0042a40b();
  FUN_0045edf5();
  FUN_00503f4b((int)this,iStack_5c);
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[2] = 0;
    puVar5[1] = 0;
    *puVar5 = 0;
  }
  *(undefined4 **)((int)this + 0xa8) = puVar5;
  iVar6 = FUN_0056a1a0("CASH",0);
  if (iVar6 != 0) {
    puVar10 = auStack_40;
    iVar6 = FUN_00516b31(-1);
    FUN_00407d83(this_00,*(int *)(iVar6 + 0x14),(int)puVar10);
    FUN_00564960();
  }
  *(undefined4 *)((int)this + 0x98) = 0xffffffff;
  pbVar1 = (byte *)(*(int *)(iStack_5c + 0x164) + 0x79);
  *pbVar1 = *pbVar1 & 0xfe;
  FUN_0051830f(*(void **)(DAT_007992bc + 100),4);
  FUN_00504235((int)this,*(int *)(*(int *)((int)this + 0xa8) + 4));
  FUN_004152a3(this_01,"Dealership2",0,0,0);
  *(undefined4 *)((int)this + 0xb4) = 1;
  *(undefined4 *)((int)this + 0xb8) = 1;
  iVar6 = DAT_007a08e8;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0x40000000;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  (**(code **)(**(int **)(iVar6 + 0x3d8) + 0x34))();
  *(undefined4 *)((int)this + 0x1c) = 3;
  piVar4 = (int *)FUN_0049d673();
  FUN_005b06e0(*(void **)(*piVar4 + 0x24),0x44fa0000);
  FUN_0040c332((int *)&piStack_54);
  __security_check_cookie(local_10 ^ (uint)&stack0xffffffa0);
  return;
}

