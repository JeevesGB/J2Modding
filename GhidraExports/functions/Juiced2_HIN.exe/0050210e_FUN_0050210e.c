// FUN_0050210e at 0050210e

/* WARNING: Removing unreachable block (ram,0x005025b7) */
/* WARNING: Removing unreachable block (ram,0x005025cb) */

undefined4 __thiscall FUN_0050210e(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *this_00;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 in_stack_ffffff98;
  float fVar10;
  float fVar11;
  undefined1 *puVar12;
  float fVar13;
  char *pcVar14;
  int local_44;
  uint local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar3 = *(int *)(param_1 + 0x148);
  iVar1 = FUN_0056a1a0("MENU",0);
  if (iVar3 == 0xc) {
    FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x1,0,
                 DAT_0078f290);
    local_44 = 0;
    while( true ) {
      piVar2 = (int *)FUN_00516b55();
      iVar3 = FUN_00517dd4(piVar2);
      if (iVar3 <= local_44) break;
      piVar2 = (int *)FUN_00516b55();
      iVar3 = 0;
      puVar12 = &DAT_00000005;
      uVar7 = DAT_0078f290;
      piVar2 = FUN_00517e3c(piVar2,local_44);
      FUN_004f1a45(piVar2[2],puVar12,iVar3,uVar7);
      local_44 = local_44 + 1;
    }
    if (*(int *)((int)this + 0xc) == 0) {
      pcVar14 = "SelectCarMake";
    }
    else {
      iVar3 = *(int *)(DAT_007992bc + 100);
      *(undefined4 *)(iVar3 + 0x884) = 0;
      *(undefined4 *)(iVar3 + 0x888) = 1;
      pcVar14 = "career_hub";
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar14);
    return 1;
  }
  if (iVar3 == 5) {
    iVar3 = FUN_00555d30();
    if (*(float *)(iVar3 + 0x10c) == 999.0) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"crew_hire");
      return 1;
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_005520a0(0,0);
      FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"crew_dna_detail",0xc,0x3f000000);
      iVar3 = FUN_00555d30();
      if (0.0 < *(float *)(iVar3 + 0x10c) || *(float *)(iVar3 + 0x10c) == 0.0) {
        piVar2 = FUN_00571db0();
        puVar5 = (undefined4 *)FUN_0056e300(0x490,0x10,0,0,piVar2);
        if (puVar5 != (undefined4 *)0x0) {
          iVar1 = 0;
          fVar10 = 0.0;
          fVar11 = 0.0;
          fVar13 = 0.0;
          uVar7 = 0x45b3a000;
          uVar8 = 0;
          fVar9 = 0.0;
          piVar6 = (int *)FUN_00516b55();
          iVar3 = FUN_00555d30();
          piVar6 = FUN_00517e3c(piVar6,(int)*(float *)(iVar3 + 0x10c));
          iVar3 = *(int *)(*(int *)(piVar6[2] + 8) + 0x114);
          if (iVar3 != 0) {
            FUN_0056f0c0();
          }
          FUN_0049593f(puVar5,*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),iVar3
                       ,uVar7,uVar8,fVar9,in_stack_ffffff98,fVar10,fVar11,fVar13,piVar2,iVar1);
        }
        FUN_00453954();
        FUN_0042a213();
        FUN_0056f0d0();
      }
      else {
        piVar2 = FUN_00571db0();
        puVar5 = (undefined4 *)FUN_0056e300(0x490,0x10,0,0,piVar2);
        if (puVar5 != (undefined4 *)0x0) {
          iVar4 = 0;
          fVar10 = 0.0;
          fVar11 = 0.0;
          fVar13 = 0.0;
          uVar7 = 0x45b3a000;
          uVar8 = 0;
          fVar9 = 0.0;
          iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x44) + 8) + 0x114);
          if (iVar3 != 0) {
            FUN_0056f0c0();
          }
          FUN_0049593f(puVar5,*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),iVar3
                       ,uVar7,uVar8,fVar9,in_stack_ffffff98,fVar10,fVar11,fVar13,piVar2,iVar4);
        }
        FUN_00453954();
        FUN_0042a213();
        if (iVar1 != 0) {
          FUN_0056f0d0();
        }
      }
      FUN_0040ac79("ViewDNACareerHub");
      FUN_0040ad0d("ViewDNACareerHub");
      FUN_00495f18(0,local_18);
      FUN_0049e5f5(0);
      return 1;
    }
    local_44 = 0;
    if (0 < *(int *)((int)this + 0x10)) {
      do {
        iVar3 = FUN_00516b55();
        piVar2 = (int *)FUN_00516b55();
        iVar4 = FUN_00555d30();
        FUN_00517e3c(piVar2,(int)*(float *)(iVar4 + 0x10c));
        iVar3 = FUN_00517e2a(iVar3);
        if (iVar3 == extraout_EDX) {
          return 1;
        }
        local_44 = local_44 + 1;
      } while (local_44 < *(int *)((int)this + 0x10));
    }
    iVar3 = FUN_00516b55();
    iVar4 = FUN_00555d30();
    *(int *)(iVar3 + 0x30 + *(int *)((int)this + 0x10) * 4) = (int)*(float *)(iVar4 + 0x10c);
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
    piVar2 = (int *)FUN_00516b55();
    iVar3 = FUN_00555d30();
    piVar2 = FUN_00517e3c(piVar2,(int)*(float *)(iVar3 + 0x10c));
    FUN_004f1a45(piVar2[2],(undefined1 *)0x2,0,DAT_0078f290);
    if (*(char *)(DAT_007992a8 + 0x20) + -2 < *(int *)((int)this + 0x10)) {
      FUN_004152a3(this_00,"CareerEnd",1,0,0);
      iVar3 = FUN_005169e2();
      iVar3 = *(int *)(iVar3 + 0x10);
      piVar2 = (int *)FUN_005169e2();
      FUN_00520461(*(undefined4 **)(*piVar2 + iVar3 * 4));
      FUN_00408e32(1);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
      *(undefined4 *)((int)this + 0x10) = 0;
      return 1;
    }
    FUN_00555a00(*(int *)(iVar1 + 0x1c4));
  }
  else {
    if (iVar3 == 6) {
      if ((*(int *)((int)this + 0xc) == 1) && (*(int *)(iVar1 + 0x1c4) == 0)) {
        iVar3 = FUN_004d1876();
        FUN_004d1eb5(extraout_ECX,iVar3);
        FUN_004f1a45(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x44),&DAT_00000004,0,0x3f800000);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
        iVar3 = FUN_004d1876();
        FUN_00673640(iVar3,(undefined4 *)(iVar3 + 0xc));
        return 1;
      }
    }
    else if (((iVar3 == 7) && (*(int *)(iVar1 + 0x1c4) != 0)) && (*(int *)((int)this + 0xc) == 1)) {
      iVar3 = FUN_00555d30();
      fVar9 = *(float *)(iVar3 + 0x10c);
      if (fVar9 == 999.0) {
        return 1;
      }
      piVar2 = (int *)FUN_00516b55();
      FUN_00517e3c(piVar2,(int)fVar9);
      FUN_0040c3c2(local_38);
      FUN_0040c480(local_38);
      FUN_0040c4c2(local_38);
      FUN_004f1ed9();
      FUN_0040c4c2(local_38);
      FUN_0040c4c2(local_38);
      FUN_0040c515(local_38);
      FUN_0040c436(local_18);
      FUN_0040c436(local_28);
      FUN_005513a0(4,(int *)local_38,local_28,local_18,(int)this + 0x14,1);
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
      if (local_38[0] == 0) {
        return 1;
      }
      FUN_0056e3b0(local_38[0]);
      return 1;
    }
    if (*(int *)((int)this + 0x14) == 1) {
      piVar2 = (int *)FUN_00516b55();
      iVar3 = FUN_00555d30();
      piVar2 = FUN_00517e3c(piVar2,(int)*(float *)(iVar3 + 0x10c));
      FUN_004f22d4((int *)piVar2[2]);
      piVar2 = (int *)FUN_00516b55();
      iVar3 = FUN_00555d30();
      fVar9 = *(float *)(iVar3 + 0x10c);
      iVar1 = 0;
      iVar3 = 3;
      do {
        if (*piVar2 != 0) {
          if (iVar1 == (int)fVar9) {
            *piVar2 = 0;
          }
          iVar1 = iVar1 + 1;
        }
        piVar2 = piVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      *(undefined4 *)((int)this + 0x14) = 0;
      (**(code **)(*(int *)this + 4))(param_1);
      return 1;
    }
    if ((iVar3 != 1) && (iVar3 != 2)) {
      return 1;
    }
  }
  FUN_00502841((int)this);
  return 1;
}

