// FUN_0048dab7 at 0048dab7

void __fastcall FUN_0048dab7(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  int local_14 [4];
  
  iVar3 = FUN_0048d1ad(param_1,0);
  if (iVar3 != 0) {
    if ((*(int *)(*(int *)(iVar3 + 0xc) + 0x10) == 0) ||
       (piVar4 = (int *)FUN_00404687(*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x10),0), *piVar4 == 0)
       ) {
      FUN_00408e32(6);
    }
    else {
      fVar9 = *(float *)(*(int *)(*(int *)(iVar3 + 0xc) + 0x10) + 0x40);
      fVar8 = *(float *)(iVar3 + 0xa4) - (float)*(int *)(iVar3 + 0x174) * fVar9;
      if (fVar8 < 0.0) {
        fVar9 = -0.0;
      }
      fVar1 = *(float *)(in_EAX + 0x24);
      if (fVar9 - fVar8 < fVar1) {
        if (fVar1 == DAT_007733ac) {
          FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTVRollingStart");
          uVar7 = extraout_ECX;
          if (*(int *)(DAT_007a08e8 + 0x74) != 0) {
            FUN_0040bd63(0x29);
            uVar7 = extraout_ECX_00;
          }
          iVar3 = DAT_007a08e8;
          *(float *)(in_EAX + 0x24) = DAT_007733b0;
          if (*(int *)(iVar3 + 0x428) != 0) {
            FUN_0040c436(local_14);
            FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x60),1,1);
            uVar7 = 0;
            iVar3 = DAT_007a08e8;
            if (local_14[0] != 0) {
              FUN_0056e3b0(local_14[0]);
              uVar7 = extraout_ECX_01;
              iVar3 = DAT_007a08e8;
            }
          }
          iVar2 = *(int *)(iVar3 + 0x48);
          if ((*(int *)(iVar2 + 0x28) != 0) &&
             (iVar5 = FUN_0041c36f(uVar7,0), uVar7 = extraout_ECX_02, iVar5 != 0)) {
            iVar5 = *(int *)(*(int *)(iVar3 + 0x370) + 0x6c + *(int *)(DAT_007992a8 + 0x1c) * 8);
            if (*(int *)(iVar2 + 0x28) == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
              pvVar6 = (void *)FUN_0041c36f(*(int *)(iVar3 + 0x370),0);
            }
            FUN_00419819(pvVar6,iVar5);
            uVar7 = extraout_ECX_03;
            iVar3 = DAT_007a08e8;
          }
          iVar2 = *(int *)(iVar3 + 0x48);
          if ((*(int *)(iVar2 + 0x28) != 0) && (iVar5 = FUN_0041c36f(uVar7,1), iVar5 != 0)) {
            iVar5 = *(int *)(*(int *)(iVar3 + 0x370) + 0x70 + *(int *)(DAT_007992a8 + 0x1c) * 8);
            if (*(int *)(iVar2 + 0x28) == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
              pvVar6 = (void *)FUN_0041c36f(*(int *)(iVar3 + 0x370),1);
            }
            FUN_00419819(pvVar6,iVar5);
          }
        }
        else if (fVar1 == DAT_007733b0) {
          FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTVRolling_Ready");
          if (*(int *)(DAT_007a08e8 + 0x74) != 0) {
            FUN_0040bd63(0x2a);
          }
          iVar3 = DAT_007a08e8;
          *(float *)(in_EAX + 0x24) = DAT_007733b4;
          if (*(int *)(iVar3 + 0x428) != 0) {
            FUN_0040c436(local_14);
            FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x60),1,1);
            if (local_14[0] != 0) {
              FUN_0056e3b0(local_14[0]);
            }
          }
          FUN_00420bea();
        }
        else if (fVar1 == DAT_007733b4) {
          FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTVRolling_Go");
          if (*(int *)(DAT_007a08e8 + 0x74) != 0) {
            FUN_0040bd63(0x28);
          }
          iVar3 = DAT_007a08e8;
          *(undefined4 *)(in_EAX + 0x24) = 0;
          if (*(int *)(iVar3 + 0x428) != 0) {
            FUN_0040c436(local_14);
            FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x60),1,1);
            if (local_14[0] != 0) {
              FUN_0056e3b0(local_14[0]);
            }
          }
        }
      }
    }
  }
  return;
}

