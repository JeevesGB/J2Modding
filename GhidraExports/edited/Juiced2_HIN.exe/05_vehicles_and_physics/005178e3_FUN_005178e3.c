// FUN_005178e3 at 005178e3

void __thiscall FUN_005178e3(void *this,float *param_1)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *extraout_ECX_07;
  void *extraout_ECX_08;
  int iVar5;
  char *pcVar6;
  
  iVar5 = DAT_007a08e8;
  iVar4 = DAT_007992a8;
  fVar1 = *param_1;
  *param_1 = *(float *)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38) + 0x18);
  iVar4 = *(int *)(iVar4 + 0x1c);
  if (iVar4 != 1) {
    if ((*(int *)(iVar5 + 0x428) != 0) && (param_1[5] != 0.0)) {
      if ((*(int *)(*(int *)(iVar5 + 0x48) + 0x28) != 0) &&
         (iVar2 = FUN_0041c36f(this,0), this = extraout_ECX, iVar2 != 0)) {
        iVar4 = *(int *)(*(int *)(iVar5 + 0x370) + 0x6c + iVar4 * 8);
        if (*(int *)(*(int *)(iVar5 + 0x48) + 0x28) == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = (void *)FUN_0041c36f(extraout_ECX,0);
        }
        FUN_00419819(pvVar3,iVar4);
        this = extraout_ECX_00;
        iVar5 = DAT_007a08e8;
      }
      iVar4 = *(int *)(iVar5 + 0x48);
      if ((*(int *)(iVar4 + 0x28) != 0) && (iVar2 = FUN_0041c36f(this,1), iVar2 != 0)) {
        iVar2 = *(int *)(*(int *)(iVar5 + 0x370) + 0x70 + *(int *)(DAT_007992a8 + 0x1c) * 8);
        if (*(int *)(iVar4 + 0x28) == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = (void *)FUN_0041c36f(*(int *)(iVar5 + 0x370),1);
        }
        FUN_00419819(pvVar3,iVar2);
      }
      FUN_0041c3f1();
      param_1[5] = 0.0;
      this = extraout_ECX_01;
      iVar5 = DAT_007a08e8;
    }
    if ((DAT_007954f8 < fVar1) && (*param_1 <= DAT_007954f8)) {
      if ((param_1[3] == 0.0) && (param_1[4] == 0.0)) {
        pcVar6 = "CountDownScene2";
      }
      else {
        pcVar6 = "CountDownScene2Rivals";
      }
      FUN_0051cf54(pcVar6,1);
      this = extraout_ECX_02;
      iVar5 = DAT_007a08e8;
    }
    if ((DAT_00769564 < fVar1) && (*param_1 <= DAT_00769564)) {
      param_1[3] = 0.0;
      param_1[4] = 0.0;
      FUN_0051cf54("CountDownScene3",1);
      this = extraout_ECX_03;
      iVar5 = DAT_007a08e8;
    }
    if ((5.0 < fVar1) && (*param_1 <= 5.0)) {
      if ((param_1[2] == 0.0) && (param_1[1] == 0.0)) {
        pcVar6 = "CountDownScene4";
      }
      else {
        pcVar6 = "CountDownScenePlayerAndRival";
      }
      FUN_0051cf54(pcVar6,1);
      this = extraout_ECX_04;
      iVar5 = DAT_007a08e8;
    }
    if ((3.2 < fVar1) && (*param_1 <= 3.2)) {
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x88) + 0x38) + 0x18) = 0x404ccccd;
      *param_1 = 3.2;
      FUN_004f8ad8(*(void **)(iVar5 + 0x3a0),"none",7,0x3f000000);
      this = extraout_ECX_05;
      iVar5 = DAT_007a08e8;
      if (*(int *)(DAT_007a08e8 + 0x74) != 0) {
        FUN_0040bd63(0x25);
        this = extraout_ECX_06;
        iVar5 = DAT_007a08e8;
      }
    }
    if ((2.0 < fVar1) && (*param_1 <= 2.0)) {
      *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x88) + 0x38) + 0x18) = 0x40000000;
      *param_1 = 2.0;
      if (*(int *)(iVar5 + 0x74) != 0) {
        FUN_0040bd63(0x26);
        this = extraout_ECX_07;
        iVar5 = DAT_007a08e8;
      }
    }
    if ((1.0 < fVar1) && (*param_1 <= 1.0)) {
      *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x88) + 0x38) + 0x18) = 0x3f800000;
      *param_1 = 1.0;
      if (*(int *)(iVar5 + 0x74) != 0) {
        FUN_0040bd63(0x27);
        this = extraout_ECX_08;
        iVar5 = DAT_007a08e8;
      }
      if (*(int *)(iVar5 + 0x428) == 0) {
        if ((*(int *)(*(int *)(iVar5 + 0x48) + 0x28) != 0) &&
           (iVar4 = FUN_0041c36f(this,0), iVar4 != 0)) {
          iVar4 = *(int *)(*(int *)(iVar5 + 0x370) + 0x6c + *(int *)(DAT_007992a8 + 0x1c) * 8);
          if (*(int *)(*(int *)(iVar5 + 0x48) + 0x28) == 0) {
            pvVar3 = (void *)0x0;
          }
          else {
            pvVar3 = (void *)FUN_0041c36f(*(int *)(iVar5 + 0x370),0);
          }
          FUN_00419819(pvVar3,iVar4);
        }
        FUN_0041c3f1();
      }
      FUN_00420bea();
    }
    if ((0.0 < fVar1) && (*param_1 <= 0.0)) {
      FUN_0041c3f1();
      FUN_004f9ff8((int *)*DAT_007992b0,0,0,0,0);
      if (*(int *)(DAT_007a08e8 + 0x74) != 0) {
        FUN_0040bd63(0x28);
      }
    }
    if ((-2.5 < fVar1) && (*param_1 <= -2.5)) {
      FUN_0051cf54("CountDownEND",1);
    }
  }
  return;
}

