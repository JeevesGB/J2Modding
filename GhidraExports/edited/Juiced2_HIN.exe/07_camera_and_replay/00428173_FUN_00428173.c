// FUN_00428173 at 00428173

/* WARNING: Removing unreachable block (ram,0x004282d5) */

void FUN_00428173(void)

{
  float fVar1;
  bool bVar2;
  int in_EAX;
  undefined3 extraout_var;
  int iVar3;
  uint uVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  void *pvVar5;
  int extraout_ECX_03;
  void *this;
  void *this_00;
  void *this_01;
  undefined4 extraout_ECX_04;
  char *pcVar6;
  
  if ((*(byte *)(in_EAX + 0xdc) & 2) != 0) {
LAB_004281a7:
    FUN_00428011();
    return;
  }
  switch((*(int *)(in_EAX + 0x100) << 0x1a) >> 0x1a) {
  case 0:
    pcVar6 = "ReplayCam_BarrierChar";
    break;
  case 1:
    pcVar6 = "ReplayCam_BarrierRoll";
    break;
  case 2:
    pcVar6 = "ReplayCam_BarrierCar";
    break;
  case 3:
    uVar4 = FUN_004010f2();
    FUN_0042712c(this,in_EAX,(uint)((uVar4 & 1) != 0));
    pcVar6 = "ReplayCam_wallDoly";
    goto LAB_004283d7;
  case 4:
    uVar4 = FUN_004010f2();
    FUN_0042712c(this_00,in_EAX,(uint)((uVar4 & 1) != 0));
    pcVar6 = "ReplayCam_wallDoly2";
    goto LAB_004283d7;
  case 5:
    uVar4 = FUN_004010f2();
    FUN_0042712c(this_01,in_EAX,(uint)((uVar4 & 1) != 0));
    pcVar6 = "ReplayCam_wallDoly3";
LAB_004283d7:
    FUN_004269a0(pcVar6);
    uVar4 = FUN_004010f2();
    FUN_004149ea(extraout_ECX_04,(uint)((uVar4 & 1) != 0),
                 *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c));
    FUN_00428538();
    FUN_00427963(in_EAX);
    return;
  default:
    goto switchD_0042819e_caseD_6;
  case 7:
    FUN_004269a0("ReplayCam_TrackFloor");
    if (*(float *)(*(int *)(*(int *)(in_EAX + 0xc0) + 0x1a8) + 0xe88) < DAT_007967f8) {
      uVar4 = *(uint *)(in_EAX + 0x100);
      *(uint *)(in_EAX + 0x100) = ((int)(uVar4 << 0x1a) >> 0x14 ^ uVar4) & 0xfc0 ^ uVar4;
LAB_00428259:
      FUN_00427d2a();
      return;
    }
    FUN_004273be(extraout_ECX_01);
    FUN_0042760e(extraout_ECX_02);
    goto LAB_004281df;
  case 8:
    FUN_004269a0("ReplayCam_Static");
    uVar4 = FUN_004010f2();
    pvVar5 = (void *)0x3e8;
    fVar1 = (float)(uVar4 % 1000 + 1) + 1000.0;
    goto LAB_004282e1;
  case 9:
    FUN_004269a0("ReplayCam_StaticRoll");
    pvVar5 = *(void **)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x10);
    fVar1 = *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + (int)pvVar5 * 4)
                      + 0x188);
LAB_004282e1:
    FUN_004274a5(pvVar5,fVar1);
    FUN_0042760e(extraout_ECX_03);
LAB_004282f3:
    uVar4 = *(uint *)(in_EAX + 0x100);
    *(uint *)(in_EAX + 0x100) = ((int)(uVar4 << 0x1a) >> 0x14 ^ uVar4) & 0xfc0 ^ uVar4 | 0x3f;
    return;
  case 10:
    FUN_004269a0("ReplayCam_StaticTrackCar");
    pvVar5 = *(void **)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x10);
    FUN_004274a5(pvVar5,*(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                                  (int)pvVar5 * 4) + 0x188));
    goto LAB_004282f3;
  case 0xd:
    iVar3 = FUN_004276d2();
    if (iVar3 == 0) goto LAB_00428259;
    FUN_004269a0("ReplayCam_OpponentCar");
    goto LAB_004281df;
  case -1:
    goto LAB_004281a7;
  }
  FUN_004269a0(pcVar6);
  FUN_00427872(extraout_ECX);
  uVar4 = FUN_004010f2();
  uVar4 = (uint)((uVar4 & 1) != 0);
  bVar2 = FUN_00426d1f(extraout_ECX_00);
  FUN_00426b5b(in_EAX,CONCAT31(extraout_var,bVar2),uVar4);
LAB_004281df:
  FUN_00428538();
switchD_0042819e_caseD_6:
  return;
}

