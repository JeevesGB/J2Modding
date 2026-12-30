// FUN_00502cf3 at 00502cf3

undefined4 __thiscall FUN_00502cf3(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  char *extraout_ECX;
  void *this_04;
  void *this_05;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  int local_28 [4];
  int local_18 [5];
  
  iVar3 = *(int *)(param_1 + 0x148);
  if (*(int *)((int)this + 0x14) == 0) {
    if ((*(int *)((int)this + 0x10) == 0) || (*(int *)((int)this + 0x10) == 1)) {
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0x80) != 0) {
        FUN_0040a185(0x21,1);
      }
      iVar4 = 0x20;
    }
    else {
      iVar4 = 0x22;
    }
    FUN_0040a185(iVar4,1);
    *(undefined4 *)((int)this + 0x14) = 1;
  }
  if ((*(int *)(*(int *)(DAT_007a08e8 + 0x368) + 0x10) != 0) && (*(int *)((int)this + 0xc) != 0)) {
    if (*(int *)(DAT_007a08e8 + 0x3b0) == 0) {
      FUN_0040ac79("DNAStrand_DriverBank01");
      FUN_0040ad0d("DNAStrand_DriverBank01");
      piVar6 = local_28;
    }
    else {
      FUN_0040ac79("ViewDNACareerHub");
      FUN_0040ad0d("ViewDNACareerHub");
      piVar6 = local_18;
    }
    FUN_00495f18(*(undefined4 *)((int)this + 0xc),piVar6);
  }
  if (*(int *)(DAT_007a08e8 + 0x4c) != 0) {
    (**(code **)(*DAT_007a0a7c + 4))(*(undefined4 *)(*(int *)(DAT_007a08e8 + 4) + 0x24));
  }
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00496a0f(*(int *)((int)this + 0xc));
  }
  if ((*(int *)((int)this + 0xc) == 0) || (*(int *)(*(int *)((int)this + 0xc) + 0x46c) != 3))
  goto LAB_00502f69;
  iVar4 = *(int *)((int)this + 0x10);
  if (iVar4 == 1) {
    FUN_004ce74c();
    FUN_004152a3(this_02,"AvatarCamMenu",1,0,0);
    pcVar7 = "crew_hire";
LAB_00502f59:
    uVar5 = 1;
  }
  else {
    if (iVar4 == 2) {
      FUN_004152a3((void *)0x0,"DNA_cam1",1,0,0);
      pcVar7 = "racelab_celebdriversel";
      goto LAB_00502f59;
    }
    if (iVar4 == 3) {
      FUN_004152a3((void *)0x0,"DNA_cam1",1,0,0);
      pcVar7 = "racelab_driverFaceoff";
      goto LAB_00502f59;
    }
    if (iVar4 == 4) {
      FUN_004152a3((void *)0x0,"DNA_cam1",1,0,0);
      pcVar7 = "racelab_driversel";
      goto LAB_00502f59;
    }
    if (iVar4 == 5) {
      FUN_004152a3((void *)0x0,"DNA_cam1",1,0,0);
      pcVar7 = "racelab_driversel_view";
      goto LAB_00502f59;
    }
    if (iVar4 != 6) {
      FUN_004ce74c();
      FUN_004152a3(this_01,"SelectDriver",1,0,0);
      pcVar7 = "crew_dna";
      goto LAB_00502f59;
    }
    FUN_004152a3((void *)0x0,"GridPreview_CharacterAndCar",1,0,0);
    pcVar7 = "";
    uVar5 = 7;
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),uVar5,pcVar7);
LAB_00502f69:
  this_00 = *(void **)((int)this + 0x10);
  if ((this_00 == (void *)0x6) && (iVar3 == 9)) {
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_00496c94(2);
    }
  }
  else {
    if (iVar3 == 0xc) {
      if (this_00 != (void *)0x6) {
        if (*(int *)((int)this + 0xc) != 0) {
          iVar3 = *(int *)(*(int *)((int)this + 0xc) + 0x46c);
          if (iVar3 == 2) {
            return 1;
          }
          if (iVar3 == 1) {
            FUN_00496c94(0);
            FUN_0056a230("DNA_",1);
            FUN_0040c436(local_28);
            FUN_00561300(0,local_28,-1);
            pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
            *pbVar1 = *pbVar1 & 0xfe;
            if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x10) != 1)) {
              FUN_004152a3(this_03,"DNAView",1,0,0);
            }
            if (local_28[0] != 0) {
              FUN_0056e3b0(local_28[0]);
            }
          }
          else {
            FUN_00496c94(2);
          }
        }
        FUN_005520a0(0,0);
        return 1;
      }
    }
    else if ((((iVar3 == 5) && (this_00 != (void *)0x6)) && (*(int *)((int)this + 0xc) != 0)) &&
            ((iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x46c), iVar4 == 0 || (iVar4 == 4)))) {
      if ((this_00 != (void *)0x0) && (this_00 != (void *)0x1)) {
        FUN_004152a3(this_00,"DNAViewDetail",1,0,0);
      }
      FUN_00496c94(1);
      FUN_0056a3d0("DNA_",1);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
      FUN_005520a0(0,0);
    }
    if (*(int *)((int)this + 0x10) == 6) {
      FUN_00508039();
      FUN_0052b1a2(extraout_ECX);
      iVar4 = DAT_007a08e8;
      if (iVar3 == 3) {
        if (*(int *)(DAT_007992a4 + 4) + -1 <= DAT_0077fd8c) {
          return 1;
        }
        DAT_0077fd8c = DAT_0077fd8c + 1;
        iVar2 = DAT_0077fd8c * 0x80 + 8 + DAT_007992a4;
        FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),*(undefined4 *)(iVar2 + 0x2c));
        FUN_0041511b(*(void **)(iVar4 + 0x3a4),
                     *(int *)(*(int *)(iVar2 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8);
        FUN_004152a3(this_04,"GridPreview_ZoomOnCharacter",1,0,0);
        FUN_005082d3(0x77fd78);
      }
      iVar4 = DAT_007a08e8;
      if ((iVar3 == 4) && (0 < DAT_0077fd8c)) {
        DAT_0077fd8c = DAT_0077fd8c + -1;
        iVar3 = DAT_0077fd8c * 0x80 + 8 + DAT_007992a4;
        FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),*(undefined4 *)(iVar3 + 0x2c));
        FUN_0041511b(*(void **)(iVar4 + 0x3a4),
                     *(int *)(*(int *)(iVar3 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8);
        FUN_004152a3(this_05,"GridPreview_ZoomOnCharacter",1,0,0);
        FUN_005082d3(0x77fd78);
      }
    }
  }
  return 1;
}

