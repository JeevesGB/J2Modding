// FUN_00628740 at 00628740

undefined4 FUN_00628740(float param_1,int *param_2)

{
  float fVar1;
  uint *in_EAX;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int *piVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  fVar1 = param_1;
  param_1 = 0.0;
  FUN_0057b4f0(&param_2,(char *)in_EAX);
  iVar2 = FUN_006285d0((int)fVar1,(char *)in_EAX);
  if (iVar2 != 0) {
    param_1 = 0.0;
    switch(*(undefined4 *)(iVar2 + 200)) {
    case 0:
      piVar7 = FUN_00571db0();
      iVar2 = FUN_00401063(0x2ec,0x10,0,0,piVar7);
      if (iVar2 != 0) {
        FUN_0056c100(&local_2c);
        FUN_0062f220();
      }
      FUN_0042b5bf();
      FUN_0044acb6();
      FUN_0040c332(&local_30);
      if (iVar2 != 0) {
        FUN_0040c353();
      }
      iVar2 = (int)fVar1 + 0x28;
      break;
    case 1:
      piVar7 = FUN_00571db0();
      iVar3 = FUN_00401063(0x280,0x10,0,0,piVar7);
      if (iVar3 != 0) {
        pfVar6 = (float *)FUN_0056c100(&local_24);
        FUN_00630870(iVar2,pfVar6);
      }
      FUN_0042b5bf();
      FUN_0044acb6();
      FUN_0040c332(&local_28);
      if (iVar3 != 0) {
        FUN_0040c353();
      }
      iVar2 = (int)fVar1 + 0x18;
      break;
    case 2:
      piVar7 = FUN_00571db0();
      iVar3 = FUN_00401063(0x214,0x10,0,0,piVar7);
      if (iVar3 != 0) {
        piVar7 = FUN_0056c100(&local_1c);
        FUN_00632140(iVar2,piVar7);
      }
      FUN_0042b5bf();
      FUN_0044acb6();
      FUN_0040c332(&local_20);
      if (iVar3 != 0) {
        FUN_0040c353();
      }
      iVar2 = (int)fVar1 + 8;
      break;
    default:
      goto switchD_006287a3_caseD_3;
    case 4:
      puVar4 = FUN_006b94b0(in_EAX,"ribbon");
      if (puVar4 == (uint *)0x0) {
        piVar7 = FUN_00571db0();
        puVar5 = (undefined4 *)FUN_00401063(0x2c4,0x10,0,0,piVar7);
        if (puVar5 != (undefined4 *)0x0) {
          fVar10 = *(float *)(iVar2 + 0xcc);
          piVar7 = (int *)0x0;
          uVar8 = 4;
          fVar9 = fVar1;
          pfVar6 = (float *)FUN_0056c100(&local_c);
          FUN_00632c30(puVar5,pfVar6,fVar9,uVar8,fVar10,piVar7);
        }
        FUN_0042b5bf();
        FUN_0044acb6();
        FUN_0040c332(&local_10);
        if (puVar5 != (undefined4 *)0x0) {
          FUN_0040c353();
        }
      }
      else {
        piVar7 = FUN_00571db0();
        puVar5 = (undefined4 *)FUN_00401063(0x2c4,0x10,0,0,piVar7);
        if (puVar5 != (undefined4 *)0x0) {
          fVar10 = *(float *)(iVar2 + 0xcc);
          piVar7 = (int *)0x1;
          uVar8 = 3;
          fVar9 = fVar1;
          pfVar6 = (float *)FUN_0056c100(&local_14);
          FUN_00632c30(puVar5,pfVar6,fVar9,uVar8,fVar10,piVar7);
        }
        FUN_0042b5bf();
        FUN_0044acb6();
        FUN_0040c332(&local_18);
        if (puVar5 != (undefined4 *)0x0) {
          FUN_0040c353();
          iVar2 = (int)fVar1 + 0x58;
          break;
        }
      }
      iVar2 = (int)fVar1 + 0x58;
      break;
    case 5:
      piVar7 = FUN_00571db0();
      iVar2 = FUN_00401063(0x228,0x10,0,0,piVar7);
      if (iVar2 != 0) {
        FUN_0056c100(&local_4);
        FUN_00633950();
      }
      FUN_0042b5bf();
      FUN_0044acb6();
      FUN_0040c332(&local_8);
      if (iVar2 != 0) {
        FUN_0040c353();
      }
      iVar2 = (int)fVar1 + 0x68;
    }
    FUN_006286c0((int *)&param_1,iVar2);
    *param_2 = (int)param_1;
    if (param_1 != 0.0) {
      piVar7 = (int *)(*(int *)(*(int *)((int)param_1 + 4) + 4) + 4 + (int)param_1);
      uVar8 = InterlockedDecrement(piVar7 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_0057b550();
    return 1;
  }
  FUN_004320d2();
  *param_2 = 0;
switchD_006287a3_caseD_3:
  FUN_0057b550();
  return 0;
}

